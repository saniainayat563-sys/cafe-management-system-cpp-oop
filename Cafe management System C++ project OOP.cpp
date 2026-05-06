#include<iostream>	//for input output
#include<cstring>	//for strings
#include<stdlib.h>	//for clear screen
#include<iomanip>
#include<ctime>		//for time 
#include<fstream>	//for files
using namespace std;

class item  //a class to declare the attribultes of menu item;
{
	protected:
		string itemname;	//name stored
		float price;		//item price
		int avaliability;	//item avalaiblility
		
	public:
		void operator --(int)
		{
			avaliability--;		//operator overloading to decrease the item avalialibility
		}
		item() //default constructor for item
		{
			
		}
		item(string a,float b,int c) //parametrized constructor for item
		{
			itemname=a;
			price=b;
			avaliability=c;
		}
		
		string getname()		//return the name of item
		{
			return itemname;	
		}
		
		void displayitem() //display function for single item
		{
			cout<<itemname<<"- $"<<price<<" (Avaliability: "<<avaliability<<" )";
		}
		void set(float a) //the function to update the value of price (function overloading)
		{
			price=a;
		}
		void set(int a) //the function to update the value of avaliability
		{
			avaliability=a;
		}
		int getavail()		//return the availibilty of item
		{
			return avaliability;
		}
		float getprice()	//return the price of the item
		{
			return price;
		}
};

class menumanagement		//a class to manage all the item functions through aggregation
{
	protected:
	item vegeterian[20];  //arrays to store different type of items catagorized in the program
	item vegan[20];
	item glutenfree[20];
	item speciality[20];
	item drink[20];
	
	
	int vegeteriancount=0; //count to manage the array elments that are filled
	int vegancount=0;
	int glutenfreecount=0;
	int specialitycount=0;
	int drinkcount=0;
	
	
	public:
		void additem(item &source,int choice) //adding item into menu
		{
			if(choice==1) //adding item in vegerterian menu
			{
				if(vegeteriancount<20)
				{
					vegeterian[vegeteriancount]=source; 
					vegeteriancount++;
					cout<<"item added succesfully :"<<endl;
				}
			}
			else if(choice==2) //adding item in vegan menu
			{
				if(vegancount<20)
				{
					vegan[vegancount]=source;
					vegancount++;
					cout<<"item added succesfully :"<<endl;
				}
			}
			else if(choice==3) //adding item in glutun free 
			{
				if(glutenfreecount<20)
				{
					glutenfree[glutenfreecount]=source;
					glutenfreecount++;
					cout<<"item added succesfully :"<<endl;
				}
			}
			else if(choice==4)	//adding item in speciality
			{
				if(specialitycount<20)
				{
					speciality[specialitycount]=source;
					specialitycount++;
					cout<<"item added succesfully :"<<endl;
				}
			}
			else if(choice==5)		//adding drinks
			{
				if(drinkcount<20)
				{
					drink[drinkcount]=source;
					drinkcount++;
					cout<<"item added succesfully :"<<endl;
				}
			}
			}
			
			void deleteitem(string n)		//class to delete item in the menu
			{
				bool finded=false;
				for(int i=0;i<vegeteriancount;i++)  //checking for deleted item
				{
					if(vegeterian[i].getname()==n)
					{
						finded=true;
						int a=i;
						for(int j=a;j<vegeteriancount-1;j++)
						{
							vegeterian[j]=vegeterian[a+1];//shifting the index value while delteting the exiiting value
							a++;
						}
							vegeteriancount--; //deleting the value 
							goto ended;
							
					}
				}
				for(int i=0;i<vegancount;i++)		//repeating the steps for all five array
				{
					if(vegan[i].getname()==n)
					{
						finded=true;
						int a=i;
						for(int j=a;j<vegancount-1;j++)
						{
							vegan[j]=vegan[a+1];//shifting the index value while delteting the exiiting value
							a++;
						}
						vegancount--;
						goto ended;
					}
				}
				for(int i=0;i<glutenfreecount;i++)
				{
					if(glutenfree[i].getname()==n)
					{
						finded=true;
						int a=i;
						for(int j=a;j<glutenfreecount-1;j++)
						{
							glutenfree[j]=glutenfree[a+1];//shifting the index value while delteting the exiiting value
							a++;
						
						}
						glutenfreecount--;
						goto ended;
						
					}
				}
				for(int i=0;i<specialitycount;i++)
				{
					if(speciality[i].getname()==n)
					{
						finded=true;
						int a=i;
						for(int j=a;j<specialitycount-1;j++)
						{
							speciality[j]=speciality[a+1];//shifting the index value while delteting the exiiting value
							a++;
						}
						specialitycount--;
						goto ended;
					}
				}
				for(int i=0;i<drinkcount;i++)
				{
					if(drink[i].getname()==n)		//searching the item
					{
						finded=true;
						int a=i;
						for(int j=a;j<drinkcount-1;j++)
						{
							drink[j]=drink[a+1]; //shifting the index value while delteting the exiiting value
							a++;
						}
						drinkcount--;
						goto ended;
					}
				}
				ended:
					if(finded)		//display weither item deletd for not founded 
					{
						cout<<"item deleted "<<endl;
					}
					else
					{
						cout<<"item not founded "<<endl;
					}
				
			}
			
			void update(int updatedavaliability,string n) //function overloading used both function same but with different data type
			{
				bool finded=false;
				for(int i=0;i<vegeteriancount;i++)  //checking for deleted item
				{
					if(vegeterian[i].getname()==n)
					{
						finded=true;
						vegeterian[i].set(updatedavaliability);		//updates the new availibilty
						goto done2;
					}
				}
				for(int i=0;i<vegancount;i++)
				{
					if(vegan[i].getname()==n)
					{
						finded=true;
						vegan[i].set(updatedavaliability);
						goto done2;
					}
				}
				for(int i=0;i<glutenfreecount;i++)
				{
					if(glutenfree[i].getname()==n)
					{
						finded=true;
						glutenfree[i].set(updatedavaliability);
						goto done2;
					}
				}
				for(int i=0;i<specialitycount;i++)
				{
					if(speciality[i].getname()==n)
					{
						finded=true;
						speciality[i].set(updatedavaliability);
						goto done2;
					}
				}
				for(int i=0;i<drinkcount;i++)
				{
					if(drink[i].getname()==n)
					{
						finded=true;
						drink[i].set(updatedavaliability);
					}
				}
				done2:
					if(finded)
					{
						cout<<"item updated "<<endl;
					}
					else
					{
						cout<<"item not updated "<<endl;
					}
			}
			
			void update(float updatedcost,string n) //updating the avalaibility of the item
			{
				bool finded=false;
				for(int i=0;i<vegeteriancount;i++)  //checking for deleted item
				{
					if(vegeterian[i].getname()==n)
					{
						finded=true;
						vegeterian[i].set(updatedcost);
						goto done;
					}
				}
				for(int i=0;i<vegancount;i++)
				{
					if(vegan[i].getname()==n)
					{
						finded=true;
						vegan[i].set(updatedcost);
						goto done;
					}
				}
				for(int i=0;i<glutenfreecount;i++)
				{
					if(glutenfree[i].getname()==n)
					{
						finded=true;
						glutenfree[i].set(updatedcost);
						goto done;
					}
				}
				for(int i=0;i<specialitycount;i++)
				{
					if(speciality[i].getname()==n)
					{
						finded=true;
						speciality[i].set(updatedcost);
						goto done;
					}
				}
				for(int i=0;i<drinkcount;i++)
				{
					if(drink[i].getname()==n)
					{
						finded=true;
						drink[i].set(updatedcost);
					}
				}
				done:
					if(finded)
					{
						cout<<"item updated "<<endl;
					}
					else
					{
						cout<<"item not updated "<<endl;
					}
			}
			//display function 
			//1.vegeterian menu
			void vegeterianmenu()	//display only vegeterian menu
			{
				cout<<"Vegeterian menu: "<<endl;
				for(int i=0;i<vegeteriancount;i++)
				{
					vegeterian[i].displayitem();
					cout<<endl;	
				}
				cout<<endl;
			}
			//2.vegan menu
			void veganmenu()		//display only vegan menu
			{
				cout<<"Vegan menu: "<<endl;
				for(int i=0;i<vegancount;i++)
				{
					vegan[i].displayitem();	
					cout<<endl;	
				}
				cout<<endl;
			}
			//3.gluten free menu
			void glutenfreemenu()		//display only glutenfree meny
			{
				cout<<"Glutenfree menu: "<<endl;
				for(int i=0;i<glutenfreecount;i++)
				{
					glutenfree[i].displayitem();
					cout<<endl;		
				}		
				cout<<endl;
			}
			//4.speciacility menu
			void specialitymenu()		//display specialities menu
			{
				cout<<"Speciality of cafe :"<<endl;
				for(int i=0;i<specialitycount;i++)
				{
					speciality[i].displayitem();
					cout<<endl;		
				}
				cout<<endl;	
			}
			void drinkmenu()		//display drinks menu
			{
				cout<<"Drinks menu: "<<endl;
				for(int i=0;i<drinkcount;i++)
				{
					drink[i].displayitem();	
					cout<<endl;	
				}
				cout<<endl;
			}
			void displayitems()		//display all the items togather
			{
				cout<<"CAMPUS BITES MENU "<<endl;
				vegeterianmenu();
				veganmenu();
				glutenfreemenu();
				specialitymenu();
				drinkmenu();		
			}
			float itemprice(string a) //return the price of the item called
			{
				for(int i=0;i<vegeteriancount;i++)
				{
					if(vegeterian[i].getname()==a)
					{
						return vegeterian[i].getprice();
					}
				}
				for(int i=0;i<vegancount;i++)
				{
					if(vegan[i].getname()==a)
					{
						return vegan[i].getprice();
					}
				}
				for(int i=0;i<glutenfreecount;i++)
				{
					if(glutenfree[i].getname()==a)
					{
						return glutenfree[i].getprice();
					}
				}
				for(int i=0;i<specialitycount;i++)
				{
					if(speciality[i].getname()==a)
					{
						return speciality[i].getprice();
					}
				}
				for(int i=0;i<drinkcount;i++)
				{
					if(drink[i].getname()==a)
					{
						return drink[i].getprice();
					}
				}
				return 0;
			}
			void availibilityupdate(string a,int amount) //decrease the availibilty of te substance 
			{
				for(int i=0;i<vegeteriancount;i++)
				{
					if(vegeterian[i].getname()==a)
					{
						for(int j=0;j<amount;j++)
						{
							vegeterian[i]--;
						}
						goto updated;
					}
				}
				for(int i=0;i<vegancount;i++)
				{
					if(vegan[i].getname()==a)
					{
						for(int j=0;j<amount;j++)
						{
							vegan[i]--;
						}
						goto updated;
					}
				}
				for(int i=0;i<glutenfreecount;i++)
				{
					if(glutenfree[i].getname()==a)
					{
						for(int j=0;j<amount;j++)
						{
							glutenfree[i]--;
						}
						goto updated;
					}
				}
				for(int i=0;i<specialitycount;i++)
				{
					if(speciality[i].getname()==a)
					{
						for(int j=0;j<amount;j++)
						{
							speciality[i]--;
						}
						goto updated;
					}
				}
				for(int i=0;i<drinkcount;i++)
				{
					if(drink[i].getname()==a)
					{
						
						for(int j=0;j<amount;j++)
						{
							drink[i]--;
						}
						goto updated;
					}
				}
				updated:
					int dont;
			}
			
			bool checkavail(string a,int amount) //check the availibilty of the product
			{
				for(int i=0;i<vegeteriancount;i++)
				{
					if(vegeterian[i].getname()==a)
					{
						if(vegeterian[i].getavail()>=amount)
						{
							return true;
						}
						else
						{
							return false;
						}
					}
				}
				for(int i=0;i<vegancount;i++)
				{
					if(vegan[i].getname()==a)
					{
						if(vegan[i].getavail()>=amount)
						{
							return true;
						}
						else
						{
							return false;
						}
					}
				}
				for(int i=0;i<glutenfreecount;i++)
				{
					if(glutenfree[i].getname()==a)
					{
						if(glutenfree[i].getavail()>=amount)
						{
							return true;
						}
						else
						{
							return false;
						}
					}
				}
				for(int i=0;i<specialitycount;i++)
				{
					if(speciality[i].getname()==a)
					{
						if(speciality[i].getavail()>=amount)
						{
							return true;
						}
						else
						{
							return false;
						}
					}
				}
				for(int i=0;i<drinkcount;i++)
				{
					if(drink[i].getname()==a)
					{
						if(drink[i].getavail()>=amount)
						{
							return true;
						}
						else
						{
							return false;
						}
					}
				}
				return false;		
			}
			bool correctinput(string a) //checks is the name is entered correctly or not 
			{
				for(int i=0;i<vegeteriancount;i++)
				{
					if(vegeterian[i].getname()==a)
					{
						return true;
					}
				}
				for(int i=0;i<vegancount;i++)
				{
					if(vegan[i].getname()==a)
					{
						return true;
					}
				}
				for(int i=0;i<glutenfreecount;i++)
				{
					if(glutenfree[i].getname()==a)
					{
						return true;
					}
				}
				for(int i=0;i<specialitycount;i++)
				{
					if(speciality[i].getname()==a)
					{
						return true;
					}
				}
				for(int i=0;i<drinkcount;i++)
				{
					if(drink[i].getname()==a)
					{
						return true;
					}
				}
				return false;
			}
			
};
		
class user		//a class to handle a single user
{
	protected:
		string name;
		long long int contactnumber;		//long int to store large bits value
		string dietpreferences;
		long int userid;
		int orderhistory=0;					//stores the order of user
		int loyalitypoints=0;				//stores the points earned 
		
	public:
		user()
		{
			
		}
		user(string n,long int contact,string diet,long int c) //set values of each user
		{
			name=n;
			contactnumber=contact;
			dietpreferences=diet;
			userid=c;
		}
		
		int getid()		//return the user id
		{
			return userid;
		}
		void display() //display values of each user
		{
			cout<<"USER DETAILS : "<<endl;
			cout<<"NAME: "<<name<<endl;
			cout<<"Userid: "<<userid<<endl;
			cout<<"Contact number : "<<contactnumber<<endl;
			cout<<"DIET Preferences: "<<dietpreferences<<endl;
			cout<<"Order Histroy: "<<orderhistory<<endl;
			cout<<"loyality points : "<<loyalitypoints<<endl;
			
		}
		void set(string a)		//overlaodded funtion to set the diet 
		{
			dietpreferences=a;
		}
		void set(int a)			//overloaded function to set contact
		{
			contactnumber=a;
		}
		void setpoints(int a)		//setting the points of the user
		{
			loyalitypoints=a;
		}
		void operator ++(int)		//post incrementing the loyality points
		{
			loyalitypoints++;
		}
		void operator ++()			//pre incremneting the order history
		{
			++orderhistory;
		}
		int getpoints()			//returning the loyality points for discounts
		{
			return loyalitypoints;
		}
};

class customermanagement		//a class to manage all the data of the user through aggregation
{
	protected:
		user userarray[100];		//array to store user data 
		int usercount=0;
	public:
		void adduser(user &source)		//setting the user value
		{
			userarray[usercount]=source;
			cout<<"customer added successfully "<<endl;
			usercount++;
		}
		void displayuser()		//displaying the user value 
		{
			for(int i=0;i<usercount;i++)
			{
				cout<<"USER "<<i+1<<": "<<endl;
				userarray[i].display();
				cout<<endl;
			}
		}
		void updateuser(int id,string diet)		//updating the user value of diet 
		{
			for(int i=0;i<usercount;i++)
			{
				if(userarray[i].getid()==id)
				{
				     userarray[i].set(diet); //function overoading with string data type	
				}
			}
		}
		void updateuser(int id,int contact)		//updating the user value contact
		{
			for(int i=0;i<usercount;i++)
			{
				if(userarray[i].getid()==id)
				{
				     userarray[i].set(contact);	//function overloading with int data type
				}
			}
		}
		bool uniqueuserid(int a)		//checking the unique userid
		{
			bool temp=false;
			for(int i=0;i<usercount;i++)
			{
				if(userarray[i].getid()==a)
				{
					return true;
				}
			}
			return false;
		}
		void addloyalitypoints(long int id,float a)		//adding the points in the user account
		{
			int temp=a/50;
			for(int i=0;i<usercount;i++)
			{
				if(userarray[i].getid()==id)
				{
					for(int j=0;j<temp;j++)
					{
						userarray[i]++; //operator overloading used for polymorphism
					}
					break;
				}
			}
		}
		void setpointsofuser(long int id,int a)		//setting the points for the user
		{
			for(int i=0;i<usercount;i++)
			{
				if(userarray[i].getid()==id)
				{
					userarray[i].setpoints(a);
					break;
				}
			}
		}
		void history(long int id)		//incremneting the user history
		{
			for(int i=0;i<usercount;i++)
			{
				if(userarray[i].getid()==id)
				{
					++userarray[i];
					break;
				}
			}
		}
		int getpointsofuser(long int id)		//getting the user points 
		{
			for(int i=0;i<usercount;i++)
			{
				if(userarray[i].getid()==id)
				{
					return userarray[i].getpoints();
					break;
				}
			}
			return 0;
		}
			
};

class cafefiles		//ths class handles the files of the cafe monthly file , daily dales ,product list
{
	protected:
	string file1,file2,file3; //three files are there number 1 product details,daily sales report,monthly sales report
	public:
		void getfilename(string a,string b,string c)
		{
			file1=a;   //names of the file names assign over here 
			file2=b;
			file3=c;
			
		}
		void writedatainfile1(string a,int b)	//adding the product in file 1
		{
			int sales=b;
			ofstream infile(file1,ios::app); //file 1 open for append mode
			if(infile.fail())
			{
				cout<<"file failed to open "<<endl;
			}
			infile<<a<<","<<sales<<endl;	
			infile.close();
		}
		void writefile2data(int totalsales,int ordertaken,float totalrevenue)	//adding the daily report 
		{
			ofstream infile(file2,ios::app);
			if(infile.fail())	//a function to check if the file opens or not 
			{
				cout<<"file failed to open "<<endl;
			}
			time_t t = time(0); // Get the current time
    		struct tm * ti = localtime(&t);
			infile<<asctime(ti)<<","<<totalsales<<","<<ordertaken<<","<<totalrevenue<<endl; //data stored in file
			infile.close();
		}
		void writefile3data(int totalsales,int ordertaken,float totalrevenue) 	//	adding the monthly report
		{
			string month;
			cout<<"Enter the Month you want to report the sales for : ";
			cin>>month;
			ofstream infile(file3,ios::app);
			if(infile.fail())
			{
				cout<<"file failed to open "<<endl;
			}
			infile<<month<<","<<totalsales<<","<<ordertaken<<","<<totalrevenue<<endl;//monthy data stored 
			infile.close();
		}
	
		void displayfile2()		//display file 2
		{
			ifstream outfile(file2);
			if(outfile.fail())
			{
				cout<<"file failed to open "<<endl;
			}
			string line;
			while(getline(outfile,line))
			{
				stringstream ss(line);
				string a,b,c,d;
				getline(ss,a,',');
				getline(ss,b,',');
				getline(ss,c,',');
				getline(ss,d,',');
				if(b=="")
				{
					cout<<"Date : "<<a<<endl;
				}
				else
				{
					cout<<"Total sales : "<<b<<endl;
					cout<<"Total order taken:  "<<c<<endl;
					cout<<"Total revenue: $"<<d<<endl;
				}
			}
			outfile.close();
		}	
		void displayfile3()		//display file 1
		{
			ifstream outfile(file3);
			if(outfile.fail())
			{
				cout<<"file failed to open "<<endl;
			}
			string line;
			while(getline(outfile,line))
			{
				stringstream ss(line); 		//vreaks the lines into varaibles through (,)
				string a,b,c,d;
				getline(ss,a,',');
				getline(ss,b,',');
				getline(ss,c,',');
				getline(ss,d,',');
				cout<<"Month : "<<a<<endl;
				cout<<"Total sales : "<<b<<endl;
				cout<<"Total order taken:  "<<c<<endl;
				cout<<"Total revenue: $"<<d<<endl;
			}
			outfile.close();	//file closed 
		}	
		
};

class cafemanagement:public menumanagement,public customermanagement,public cafefiles
//the cafe management is the final class that can access all the thre classes 
{
	string topping[20];    //varibles to store topping
	float toppingprice[20];
	int toppingcount=0;
	float dailytotalrevenue=0;	
	int dailytotalsales=0;
	int dailytotalorder=0;
	float monthlyrevenue=0;			//records the monthly revenue
	int monthlysales=0;				//records the monthly sales of product
	int monthlytotalorder=0;		//records the monthly order
	
	public:
		void addtopping()
		{
			string a;   //variable to store topping value
			float b;	//varaibles to store topping price
			cout<<"enter the topping you want to add ";
			cin.ignore();
			getline(cin,a);
			topping[toppingcount]=a; //first topping stored in the array
			cout<<"enter the price of the topping ";  
			cin>>b;
			toppingprice[toppingcount]=b; //the topping price stored 
			toppingcount++;
			cout<<"Topping added succesfully "<<endl;
		}
		float gettoppingprice(string a)	//return the price of the topping to be added into user payment
		{
			for(int i=0;i<toppingcount;i++)
			{
				if(topping[i]==a)
				{
					return toppingprice[i];
				}
			}
			cout<<"topping not found !"<<endl;
			return 0;
		}
		void displaytopping()		//display the topping to the user 
		{
			for(int i=0;i<toppingcount;i++)
			{
				cout<<i+1<<" "<<topping[i]<<"   Price : $"<<toppingprice[i]<<endl;
			}
		}
		void updatestock()	//update the stock by availibilty or the price
		{
			string name;
			int choice2;
			cout<<"what do you want to update :"<<endl;
			cout<<"1.price "<<endl;
			cout<<"2.availibility "<<endl;
			cin>>choice2;
			if(choice2>=1 and choice2<=2)
			{
				if(choice2==1)
				{
					string nametemp;
					cout<<"enter the name of item to change value ";
					cin.ignore();
					getline(cin,nametemp);
					float updatevalue;
					cout<<"enter a new price ";
					cin>>updatevalue;
					update(updatevalue,nametemp);	
				}
				else if(choice2==2)
				{
					string nametemp;
					cout<<"enter the name of item to change value ";
					cin.ignore();
					getline(cin,nametemp);
					int updatevalue;
					cout<<"enter a availibility ";
					cin>>updatevalue;
					update(updatevalue,nametemp);	
				}
			}
		}
		
		void additemincafe() //function to add item in the cafe 
		{
			int subchoice;
			cout<<"enter in which menu you want to add :"<<endl;
			cout<<"1.vegeterian :"<<endl;
			cout<<"2.vegan : "<<endl;
			cout<<"3.glutenfree :"<<endl;
			cout<<"4.specialization :"<<endl;
			cout<<"5.drinks :"<<endl;
			cout<<"enter choice ";
			cin>>subchoice;
			
			string nameofitem;
			float priceofitem;
			int availabilityofitem;
			cout<<"enter the name of the item : ";
			cin.ignore();     //entering string with spaces 
			getline(cin,nameofitem);
			writedatainfile1(nameofitem,0);             //the product added into the file named product
			cout<<"enter the price of the item : ";
			cin>>priceofitem;
			cout<<"enter the availibility of the item : ";
			cin>>availabilityofitem;
			item t1(nameofitem,priceofitem,availabilityofitem);
			additem(t1,subchoice);
		}
		void deleteitemincafe()	//function to delete the item in the cafe
		{
			string deletedname;
			cout<<"enter the name of the product you want to remove ";
			cin.ignore();
			getline(cin,deletedname);
			deleteitem(deletedname); //the cafe management can access the values of menu	
		}
		void displayitem()	//function to display items 
		{
			int subchoice;
			menu:
			cout<<"CAMPUS BITES MENU "<<endl;
			cout<<"1.Vegeterian menu "<<endl;
			cout<<"2.Vegan menu "<<endl;
			cout<<"3.Gluten free menu "<<endl;
			cout<<"4.Speciality menu "<<endl;
			cout<<"5.Drinks menu "<<endl;
			cout<<"6.Display all menu "<<endl;
			cout<<"7.exit "<<endl;
			cout<<"enter the choice you want to display :";
			cin>>subchoice;
			if(subchoice==1)
			{
				vegeterianmenu();
				goto menu;
			}
			else if(subchoice==2)
			{
				veganmenu();
				goto menu;
			}
			else if(subchoice==3)
			{
				glutenfreemenu();
				goto menu;
			}
			else if(subchoice==4)
			{
				specialitymenu();
				goto menu;
			}
			else if(subchoice==5)
			{
				drinkmenu();
				goto menu;
			}
			else if(subchoice==6)
			{
				menumanagement::displayitems();//function overriding used here
				goto menu;
			}
			else
			{
				cout<<"exiting the display function "<<endl;
		    }
	        }
	        void adduserincafe()		//function to add user in the cafe 
	        {
	        	long int id;
				long long int contact;
	        	string name1,preferences;
	        	again:
	        	cout<<"Enter a Unique User ID :";
	        	cin>>id;
	        	if(uniqueuserid(id)) //function to verify the userid is uniqque or not
	        	{
	        		cout<<"already used id please try with another id "<<endl;
	        		goto again;
				}
				cout<<"enter name: ";
				cin.ignore();
				getline(cin,name1);
				cout<<"enter contact details : ";
				cin>>contact;
				wrong:
				cout<<"enter the preferences (vegan/vegeterian/glutenfree)";
				cin>>preferences;
				if(preferences=="vegan" or preferences=="vegeterian" or preferences=="glutenfree")
				{
				}
				else
				{
					cout<<"Wrong choice .please select from the following (vegan/vegeterian/gluten free)"<<endl;
					goto wrong;
				}
				user temp1(name1,contact,preferences,id);
				adduser(temp1);
			
			}
			void updateuserincafe()		//function to update user in the cafe 
			{
				cout<<"1.Update user contact "<<endl;
				cout<<"2.Update user preferences "<<endl;
				int userchoice;
				wrongchoice:
				cout<<"enter the choice you want : ";
				cin>>userchoice;
				if(userchoice<1 or userchoice>2)
				{
					goto wrongchoice;
				}
				int id;
				subagain:
				cout<<"enter user id";
				cin>>id;
				if(uniqueuserid(id))
				{
					if(userchoice==1)
					{
						int a;
						cout<<"enter the new contact number : ";
						cin>>a;
						updateuser(id,a);
					}
					else
					{
						string p;
						cout<<"Enter the new preferences : ";
						cin>>p;
						updateuser(id,p);
					}
				}
				else
				{
					cout<<"The user not found .Please enter a correct user id"<<endl;
					goto subagain;
				}
				
			}
			
			float orderprocessing()		//this function processes the order and gives the total payment 
			{
				
				int size;        //size of different item example you want to order 2 types of food burger and pizza
				string useritem;   //string used to enter the user value example burger
				int userquantity;  //quanitity of each item example you want to order 2 burger 
				cout<<"Enter how many different types of items you want to order : ";
				cin>>size;
				string userorder[size]={""};  //array to store user items  
				int quantity[size]={0};     //parallel array to store the quantity of each items 
				float itemprices[size]={0};  //prarallel array to store the prices of each item ordered
				float totalprice;        //calculataing the total price of the user 
				for(int i=0;i<size;i++)  //loop to repeat until the order of the user is completed
				{
					order:
					cout<<"enter the product you want to order : ";
					cin.ignore();
					getline(cin,useritem); //the item of the user entered 
					if(correctinput(useritem)==false) //checking if the user entered the correct item or not 
					{
						cout<<"the item you entered is not found .Please enter a correct item"<<endl;
						goto order;
					}
					order1:
					cout<<"enter the quanity of the item you want to order :";
					cin>>userquantity;
					if(!checkavail(useritem,userquantity)) //checking weither the item quanity is avalaible or not 
					{
						cout<<"Sorry the quanity you entered is not availiable right now please try with another item"<<endl;
						goto order;
					}
					userorder[i]=useritem; //item stored at current index 
					cout<<"Product name : "<<userorder[i]<<endl;
					quantity[i]=userquantity; //quanity of item stored at current index
					dailytotalsales=dailytotalsales+userquantity; //calculating the sales daily
					monthlysales=monthlysales+userquantity; //calucating monthly sales 
					cout<<"Quantity = "<<quantity[i]<<endl;
					availibilityupdate(useritem,userquantity); //substacting the availibilty of the user item 
					itemprices[i]=quantity[i]*itemprice(useritem); //getting the item price from the given function and save the item in same index 
					cout<<"Total price of product = "<<itemprices[i]<<"    Single Item Price : "<<itemprice(useritem)<<endl;
					writedatainfile1(useritem,userquantity);
					int wanted;
					cout<<"do you want to add the topping ? press 1 for yes ";
					cin>>wanted;
					if(wanted==1)
					{
						displaytopping();
						string nameoftopping;
						cout<<"enter which topping you want to enter ? ";
						cin>>nameoftopping;
						float priceoftopping=gettoppingprice(nameoftopping)*quantity[i];//tooping price added
						itemprices[i]=itemprices[i]+priceoftopping;
					}
					system("CLS");
					cout<<"What else you want to order : "<<endl;	//moved to the next itme user want to order 
				}

				for(int i=0;i<size;i++)
				{
					totalprice=totalprice+itemprices[i];	//calulates the total price of the user item 
				}
				system("CLS");
				cout<<"THANK YOU FOR YOUR ORDER YOUR FINAL RECIET IS DISPLAYED BELOW :)"<<endl;
				for(int i=0;i<size;i++)
				{
					cout<<i+1<<" "<<userorder[i]<<"   Quanity : "<<quantity[i]<<"     Price : "<<itemprices[i]<<endl;
				}
				cout<<endl<<"Total price of your order = "<<totalprice<<endl;
				dailytotalrevenue=dailytotalrevenue+totalprice;
				monthlyrevenue=monthlyrevenue+totalprice;
				dailytotalorder++;		//incrementing the daily order
				monthlytotalorder++;
				return totalprice;		
			}
			void donefortheday()
			{
				//writing the whole report of the day into the file 
				writefile2data(dailytotalsales,dailytotalorder,dailytotalrevenue);
				dailytotalsales=0;      //after the sales are done writing the data for the next date 
				dailytotalorder=0;
				dailytotalrevenue=0;	
			}
			void doneforthemonth()
			{
				//writing the whole report of the monthinto the file 
				writefile3data(monthlysales,monthlytotalorder,monthlyrevenue);
				monthlysales=0;	//after monthly sales record is stored the next month data will be saved
				monthlytotalorder=0;
				monthlyrevenue=0;
			}		
};
int main()
{
	cafemanagement campusbites;
	campusbites.getfilename("ProductDescription.csv","DailySalesReport.csv","MonthlySalesReport.csv");
	int mainchoice;
	cafemain:
	system("CLS");
	cout<<"Main Functions of software : "<<endl;
	cout<<"1.Menu Managemnet : "<<endl; //handling all the menu items 
	cout<<"2.User Management : "<<endl; //handling all the user account 
	cout<<"3.Order Processing : "<<endl; //handling all the order taking process
	cout<<"4.Sales Record /file handling : "<<endl<<endl; //handling the file in daily or monthly bases
	cout<<"Enter the function you want to perform : ";
	cin>>mainchoice;
	
	if(mainchoice==1) //all the work related menu managemnet is done in this section 
	{
		int choiceno1,clearscreen;
		option1:
		cout<<"press 1 to clear screen ";
		cin>>clearscreen;
		if(clearscreen)
		{
			system("CLS");
		}
		cout<<"Menu management: "<<endl;
		cout<<"1.Add item in menu "<<endl;
		cout<<"2.Delete item in menu "<<endl;
		cout<<"3.Update item in menu "<<endl;
		cout<<"4.Display item in menu "<<endl;
		cout<<"5.Add topping in menu "<<endl;
		cout<<"6.Exit "<<endl<<endl;
		cout<<"Enter your choice : ";
		cin>>choiceno1;
		if(choiceno1==1)
		{
			system("CLS");
			campusbites.additemincafe();
			goto option1;
		}
		else if(choiceno1==2)
		{
			system("CLS");
			campusbites.deleteitemincafe();
			goto option1;
		}
		else if(choiceno1==3)
		{
			system("CLS");
			campusbites.updatestock();
			goto option1;
		}
		else if(choiceno1==4)
		{
			system("CLS");
			campusbites.displayitem();
			goto option1;
		}
		else if(choiceno1==5)
		{
			campusbites.addtopping();
			goto option1;
		}
		else
		{
			goto cafemain;
		}
	}
	if(mainchoice==2)//all the work related user is done over here 
	{
		int choiceno2,clearscreen;
		option2:
		cout<<"Press 1 to clear screen: ";
		cin>>clearscreen;
		if(clearscreen==1)
		{
			system("CLS");
		}
			cout<<"User management : "<<endl;
			cout<<"1.Add user "<<endl;
			cout<<"2.Update user details "<<endl;
			cout<<"3.Display all user "<<endl;
			cout<<"4.Exit "<<endl;
			cout<<"enter your choice : ";
			cin>>choiceno2;
			if(choiceno2==1)
			{
				campusbites.adduserincafe();
				goto option2;
			}
			else if(choiceno2==2)
			{
				campusbites.updateuserincafe();
				goto option2;
			}
			else if(choiceno2==3)
			{
				campusbites.displayuser();
				goto option2;
			}
			else
			{
				goto cafemain;
			}
			
		}
		if(mainchoice==3)
		{
			long int temp;
			int choice;
			option3:
			cout<<"Are you registered as a user ? Press 1 for yes.";
			cin>>choice;
			if(choice!=1)
			{
				goto cafemain;
			}
			cout<<"Enter your user ID for giving order ";
			cin>>temp;
			if(!campusbites.uniqueuserid(temp))
			{
				cout<<"Invalid user id you may register first for giving order"<<endl;
				goto option3;
			}
			system("CLS");
			campusbites.displayitem();
			float temp2=campusbites.orderprocessing();	//saves the total price of the user
			temp2=temp2-campusbites.getpointsofuser(temp);//apply the discount
			cout<<"Discounted price of the user :  "<<temp2<<endl;//display discounted price
			campusbites.setpointsofuser(temp,0);
			campusbites.addloyalitypoints(temp,temp2);//adding the loaylity points 
			campusbites.history(temp);
			payment:
			int paymentdone;
			cout<<"Press 1 to go back if you are done with the payment ";
			cin>>paymentdone;
			if(paymentdone==1)
			{
				goto cafemain;
			}
			else
			{
				goto payment;
			}				
		}
		else if(mainchoice==4)
		{
			int filechoice;
			filemenu:
			cout<<"File handling : "<<endl;
			cout<<"1.Enter the details in daily sales report"<<endl;
			cout<<"2.Enter the details in monthly sales report "<<endl;
			cout<<"3.Display daily sales : "<<endl;
			cout<<"4.Display monthly sales : "<<endl;
			cout<<"5.Main menu :"<<endl;
			cout<<"Choice your option : "<<endl;
			cin>>filechoice;
			
			if(filechoice==1)
			{
				int sure;
				cout<<"Make sure you are entering your data when the day has ended Press 1 for yes ";
				cin>>sure;
				if(sure!=1)
				{
					goto cafemain;
				}
				campusbites.donefortheday();
				goto cafemain;	
			}
			else if(filechoice==2)
			{
				int sure;
				cout<<"Make sure you are entering your data when the  month has ended Press 1 for yes ";
				cin>>sure;
				if(sure!=1)
				{
					goto cafemain;
				}
				campusbites.doneforthemonth();	
				goto cafemain;	
			}
			else if(filechoice==3)
			{
				int donereading;
				system("ClS");
				campusbites.displayfile2();
				notdone1:
				cout<<"Are you done Reading ?Press 1 for yes";
				cin>>donereading;
				if(donereading==1)
				{
					system("CLS");
					goto filemenu;
				}
				else 
				{
					goto notdone1;	
				}
			}
			else if(filechoice==4)
			{
				int donereading;
				system("ClS");
				campusbites.displayfile3();
				notdone:
				cout<<"Are you done Reading ?Press 1 for yes";
				cin>>donereading;
				if(donereading==1)
				{
					system("CLS");
					goto filemenu;
				}
				else 
				{
					goto notdone;
				}
			}
			else
			{
				goto cafemain;
			}
			
				
		}
	}
