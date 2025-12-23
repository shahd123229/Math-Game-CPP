#include<iostream>
#include <cstdlib>
#include<ctime>
using namespace std;

enum Level {easy=1, med=2, hard=3, mix=4};

enum operation_type {add=1, sub=2, mult=3, divv=4, mixx=5};

struct Results {

	string status;
	int N_questions;
	int question_level;
	int op_type;
	int Right_Answer;
	int right;
	int wrong;
};

int random(int from, int to)
{
	return rand()%(to-from+1)+from;
}


int question_number()
{
	int q;
	do{
		cout<<"How Many Questions Do You Want To Answer ?\n";
		cin>>q;
	}while(q<0);
	return q;
}

int which_level()
{
	int level;
	do{
	cout<<"\nEnter Questions Level  [1]:Easy   [2]:Medium  [3]:Hard  [4]:Mix\n";
	cin>>level;
	}while(level<1 || level>4);

	return level;
}

int which_operation()
{
	int op;
	do{
		cout<<"\nEnter Operation Type [1]:Add  [2]:Subtraction   [3]:Multiplication   [4]:Division  [5]:Mix\n";
		cin>>op;
	}while(op<1 || op>5);
	return op;
}

int Mix_LevelChoice(Results &Q)
{
	Q.question_level=random(1,3);
	switch (Q.question_level){

		case Level::easy:
		return random(0,10);

		case Level::med:
		return random(10,30);

		case Level::hard:
		return random(10,100);
	}
}

int level(Results Q)
{
	switch (Q.question_level){

		case Level::easy:
		return random(0,10);

		case Level::med:
		return random(10,30);

		case Level::hard:
		return random(10,100);

		case Level::mix:
		return Mix_LevelChoice(Q);
	}
}

void Mix_Choice(Results &Q)
{
	int n1=level(Q), n2=level(Q);

	Q.op_type=random(1,4);
	switch (Q.op_type){

		case operation_type::add:
	   Q.Right_Answer=n1+n2;
	    cout<<n1<<'+' <<n2;break;


  	case operation_type::sub:
	   Q.Right_Answer=n1-n2;
	    cout<<n1<<'-'<<n2;break;

		case operation_type::mult:
	   Q.Right_Answer=n1*n2;
	   cout<<n1<<'*'<<n2;break;

		case operation_type::divv:
	   Q.Right_Answer=n1/n2;
	  cout<<n1<<'/'<<n2;break;
	}
	Q.op_type=5;
	}

void Written_Question(Results &Q)
{
	int n1=level(Q), n2=level(Q);

	switch (Q.op_type)
	{
		case operation_type::add:
	   Q.Right_Answer=n1+n2;
	    cout<<n1<<'+' <<n2;break;


  	case operation_type::sub:
	   Q.Right_Answer=n1-n2;
	    cout<<n1<<'-'<<n2;break;

		case operation_type::mult:
	   Q.Right_Answer=n1*n2;
	   cout<<n1<<'*'<<n2;break;

		case operation_type::divv:
	   Q.Right_Answer=n1/n2;
	  cout<<n1<<'/'<<n2;break;

	  case operation_type::mixx:
	  Mix_Choice(Q);
		}
}


void Start_Math(Results &Q)
{
	int Answer;
	Written_Question(Q);
	cout<<"\n_";
	cout<<"\nYour Answer : ";
	cin>>Answer;
	if(Answer==Q.Right_Answer)
	{
		system("color 2F");
		cout<<"Right Answer :)\n";
		Q.right++;
	}

	else
	{
		system("color 4F");
		cout<<"Wrong Answer :(";
		cout<<"\nThe Right Answer = "<<Q.Right_Answer<<endl;
		Q.wrong++;
	}
}


void Start_Questions(Results &Q)
{
	cout<<endl<<endl;

	for(int i=1; i<=Q.N_questions; i++)
	{
		cout<<"Question ["<<i<<'/'<<Q.N_questions<<']'<<endl;
	Start_Math(Q);
	}
	}


bool Again()
{
	char answer;
	cout<<"\nDo Want Again? y/n\n";
	cin>>answer;
	if(answer=='y' || answer=='Y')
        {
        system("cls");
	return true;
        }
	else
	return false;
}


string CheckLevelType(Results Q)
{
	switch (Q.question_level){

		case Level::easy:
		return "Easy";

		case Level::med:
		return "Medium";

		case Level::hard:
		return "Hard";

		case Level::mix:
		return "Mix";
	}}

string CheckOpType(Results Q)
{
	switch (Q.op_type){

		case operation_type::add:
		return "Addition";

		case operation_type::sub:
		return "Subtraction";

		case operation_type::mult:
		return "Multiplication";

		case operation_type::divv:
		return "Division";

		case operation_type::mixx:
		return "Mix";
	}}

void Show_Results(Results Q)
{

	if(Q.right>Q.wrong)
	{
	system("color 2F");
	Q.status="Final Results Is Pass :)";
	}
	else
		{
	system("color 4F");
	Q.status="Final Results Is Fail :(";
	}

	cout<<"\n\n__\n\n";
	cout<<"  "<<Q.status;
	cout<<"\n\n__\n\n";
	cout<<"Number of Questions : "<<Q.N_questions<<endl;
	cout<<"Level Type : "<<CheckLevelType(Q)<<endl;
	cout<<"Operation Type : "<<CheckOpType(Q)<<endl;
	cout<<"Number Of Right Answers : "<<Q.right<<endl;
	cout<<"Number Of Wrong Answers : "<<Q.wrong<<endl;
	cout<<"\n\n__\n\n\n";
}


void Start(Results &Q)
{


do{

	     Q.right=0;
      	Q.wrong=0;
	Q.N_questions=question_number();
    Q.question_level=which_level();
    Q.op_type=which_operation();

     Start_Questions(Q);
     Show_Results(Q);
     system("color 0F");

}while(Again());

cout<<"\n\n\n					______SEE YOU SOON_____\n\n\n";
}


int main()
{
	srand((unsigned)time(NULL));
	Results Q;

	Start(Q);

	return 0;
}
