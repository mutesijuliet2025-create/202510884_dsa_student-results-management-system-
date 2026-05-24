#include<iostream>




//function declaration
void studentMarks(double M1,double M2,double M3){
	//calculating total marks
double sum=M1+M2+M3;
//calculating average
float average=sum/3;
//displaying value
std::cout<<"marks1:"<<M1<<std::endl;
	std::cout<<"marks2:"<<M2<<std::endl;
	std::cout<<"marks3:"<<M3<<std::endl;
	std::cout<<"sum:"<<sum<<std::endl;
	std::cout<<"average:"<<average<<std::endl;
		


	
		
		//if condition

		if(sum>50){
			std::cout<<"you have passed"<<std::endl;
			
		}
		//otherwise
		else{
			std::cout<<"you have failed"<<std::endl;
		}
		
		
	


	}

    
	int main(){
	//declaring array	
	std::string studentNames[5];
	//inputing 3marks of students
	double M1,M2,M3;
	//for condition
	for(int i=0;i<5;i++){
	
//ask user to enter name
std::cout<<"enter name:";
std::cin>>studentNames[i];

//ask user to enter first marks
std::cout<<"enter marks1:";
std::cin>>M1;

//ask user to enter second marks
std::cout<<"enter marks2:";
std::cin>>M2;

//ask user to enter third marks
std::cout<<"enter marks3:";
std::cin>>M3;


std::cout<<"student:"<<studentNames[i]<<std::endl;
 studentMarks( M1,  M2, M3);
}
		
		return 0;
	}
	