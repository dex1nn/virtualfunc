#pragma once
#include <iostream>

using namespace std;

class Pet {
	char* name;
	int many_paws;
	int weight;
	char* type;
protected:
	virtual void soundPet()= 0;
public:
	virtual void sound();
	Pet(char* name, int mp, int weight, char* type) :name{ name }, many_paws{ mp }, weight{ weight }, type{ type }{};
};
void Pet::sound() {
	soundPet();
}

class Dog :public Pet {
protected:
	virtual void soundPet() override;
public:
};
void Dog::soundPet() {
	cout << "gav, gav" << endl;
}

class Cat :public Pet {
	int many_mice_caught;
protected:
	virtual void soundPet() override;
public:
	Cat(char* name, int mp, int weight, char* type, int many_mice_caught) :Pet{ name,mp,weight,type }, many_mice_caught{ many_mice_caught }{};
};
void Cat::soundPet() {
	cout << "mauw, mauw" << endl;
}
class Perrot :public Pet {
	int many_words_know;
protected:
	virtual void soundPet() override;
public:
	Perrot(char* name, int mp, int weight, char* type, int many_words_know) :Pet{ name,mp,weight,type }, many_words_know{ many_words_know }{};
};
void Perrot::soundPet() {
	cout << "chirik, beer, chirik" << endl;
}

class Hamster :public Pet {
	int many_trying_to_die;
protected:
	virtual void soundPet() override;
public:
	Hamster(char* name, int mp, int weight, char* type, int many_trying_to_die) :Pet{ name,mp,weight,type }, many_trying_to_die{ many_trying_to_die }{};
};
void Hamster::soundPet() {
	cout << "pi, pi, pi" << endl;
}

int main()
{
	Cat C{(char*)"misha",4,10,(char*)"homless",14};
	C.sound();
	Perrot P{ (char*)"Jack",2,2,(char*)"Jako",1 };
	P.sound();
	Hamster H{ (char*)"Gregory",4,250,(char*)"Djungarian",18 };
	H.sound();
}
