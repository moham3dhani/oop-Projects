#ifndef CAR_H
#define CAR_H
#include <string>
#include <iostream>
using namespace std;

class Car
{
private :
    int carID;
    string brand;
    string model;
    int year;
    float pricePerDay;
    bool isAvailable;
public :
    Car()
    {

    }
    Car(int carID, string brand, string model, int year, float pricePerDay, bool isAvailable)
    {
        this->carID=carID;
        this->brand=brand;
        this->model=model;
        this->year=year;
        this->pricePerDay=pricePerDay;
        this->isAvailable=isAvailable;
    }
    void setCarID(int carID)
    {
        this->carID=carID;
    }
    void setBrand(string brand)
    {
        this->brand=brand;
    }
    void setModel(string model)
    {
        this->model=model;
    }
    void setYear(int year)
    {
        this->year=year;
    }
    void setPricePerDay(float pricePerDay)
    {
        this->pricePerDay=pricePerDay;
    }
    void setIsAvailable( bool isAvailable)
    {
        this->isAvailable=isAvailable;
    }

    int getCarID()
    {
        return carID;
    }
    string getBrand()
    {
        return brand;
    }
    string getModel()
    {
        return model;
    }
    int getYear()
    {
        return year;
    }
    float getPricePerDay()
    {
        return pricePerDay;
    }
    bool getIsAvailable()
    {
        return isAvailable;
    }

    void informaions()
    {
        cout<<"Please Enter Your CarID : "<<endl;
        cin>>carID;
        cout<<"Please Enter Your Brand : "<<endl;
        cin>>brand;
        cout<<"Please Enter Your Model : "<<endl;
        cin>>model;
        cout<<"Please Enter Your Year : "<<endl;
        cin>>year;
        cout<<"Please Enter Your PricePerDay : "<<endl;
        cin>>pricePerDay;
        if(isAvailable)
            cout<<"Available"<<endl;
        else
            cout<<"Not Available"<<endl;
    }

    void print()
    {
        cout<<"Your CarID Is : "<<carID<<endl;
        cout<<"Your Brand Is : "<<brand<<endl;
        cout<<"Your Model Is : "<<model<<endl;
        cout<<"The Year Is : "<<year<<endl;
        cout<<"The PricePerDay Is : "<<pricePerDay<<endl;
        cout<<"Available = 1 && notAvailable = 0 : "<<isAvailable<<endl;
    }
};

#endif // CAR_H
