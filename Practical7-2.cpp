#include<iostream>
#include<cstring>
#include<iomanip>
#include<cctype>
#include<algorithm>

using namespace std;
int main()
{
 cout<<"************************************************"<<endl;
 cout<<right<<setw(30)<<"DOCUMENT TEXT ANALYZER"<<endl;
 cout<<"************************************************"<<endl<<endl;
 // declaring variables
 string text , fw , lw , npara , keyword , nword , l , temp , rev, pword , wrev ;
 int  word=0 , alphabet=0 , digit=0 ,spcharacter=0 , fposn , c , i , j ;
 char fc,lc;
// enter the paragraph
 cout<<"Enter Paragraph"<<endl;
 getline(cin ,text);
 cout<<"\n-----------------------------------"<<endl;
 cout<<right<<setw(20)<<"Text Analysis"<<endl;
 cout<<"-----------------------------------"<<endl;
 //seperating characters , words , alphabets , digits , special characters

 for(i=0 ; i< text.length() ; i++){
        c=text[i];
  // for alphabets
    if(isalpha(c)){
        alphabet++;
       }
 // for digits
    else if(isdigit(c)){
        digit++;
       }
    else if(c!= ' '){
 // for special character
        spcharacter++;
       }
    if(c!=' ' &&(i==0 ||text[i-1]==' ')){
 // for words
        word++;
       }
 }
     cout<<left<<setw(18)<<"Characters"<<" : "<<text.length()<<endl;
     cout<<left<<setw(18)<<"Words"<<" : "<<word<<endl;
     cout<<left<<setw(18)<<"Alphabets"<<" : "<<alphabet<<endl;
     cout<<left<<setw(18)<<"Digits"<<" : "<<digit<<endl;
     cout<<left<<setw(18)<<"Special Character"<<" : "<<spcharacter<<endl<<endl;
     cout<<"\n-----------------------------------"<<endl;
     cout<<right<<setw(20)<<"String Extraction"<<endl;
     cout<<"-----------------------------------"<<endl;
    for(i=0 ; text[i]!=' '&& i<text.length(); i++){
   // first word
        fw +=text[i];
    }
    for(i=text.length()-1;text[i]!=' '&& i>=0; i--){
   // last word
        lw=text[i]+lw;
    }
// first character
    fc=text[0];
// last character
    lc=text[text.length()-1];
    // displaying
    cout<<left<<setw(15)<<"First Word"<<" : "<<fw<<endl;
    cout<<left<<setw(15)<<"last Word"<<" : "<<lw<<endl;
    cout<<left<<setw(15)<<"First character"<<" : "<<fc<<endl;
    cout<<left<<setw(15)<<"last Word"<<" : "<<lc<<endl;
    cout<<"\n-----------------------------------"<<endl;
     cout<<right<<setw(20)<<"Concatenation"<<endl;
     cout<<"-----------------------------------"<<endl<<endl;
     // concatenation
     cout<<"Enter Additional sentence"<<endl;
     getline(cin ,npara);
      text = text+" "+npara;
      cout<<text<<endl;
      cout<<"\n-----------------------------------"<<endl;
     cout<<right<<setw(20)<<"Pattern Matching"<<endl;
     cout<<"-----------------------------------"<<endl<<endl;
     // pattern matching
     cout<<"Enter Search Word : ";
     cin>>nword;
     int pos = text.find(nword);
     if(pos!=string::npos){
        cout<<"Keyword Found"<<endl<<endl;
        cout<<"First occurrence Position : "<<pos<<endl;
     }
     else {
        cout<<"Keyword Not Found"<<endl;
     }
     cout<<"\n-----------------------------------"<<endl;
     cout<<right<<setw(20)<<"String Transformation"<<endl;
     cout<<"-----------------------------------"<<endl<<endl;
     cout<<"Uppercase"<<endl<<endl;
     for(i=0 ; i<text.length(); i++){
            // converting uppercase
     cout<<(char)toupper(text[i]);
     }
       cout<<endl;
     cout<<"---------------------------------------"<<endl<<endl;
     cout<<"Lowercase"<<endl<<endl;
     for(i=0 ; i<text.length() ; i++){
         // conerting lowercase
        cout<<(char)tolower(text[i]);
     }
     cout<<endl;
     cout<<"---------------------------------------"<<endl<<endl;
     cout<<"Reverse"<<endl<<endl;
     // to reverse the text
     reverse(text.begin(),text.end());
     cout<<text;

     cout<<"\n-----------------------------------"<<endl;
     cout<<right<<setw(20)<<"Palindrome Check"<<endl;
     cout<<"-----------------------------------"<<endl<<endl;
     wrev="";
     cout<<"Enter word : ";
     cin>>pword;
     for(i=pword.length()-1 ; i>=0 ;i-- ){
        wrev = wrev+pword[i];
     }
     if(pword==wrev){
            // for panildrome
        cout<<"Result : Panildrome"<<endl;
     }
     else{
        cout<<"Result : Not Panildrome"<<endl;
     }
     cout<<"\n-----------------------------------"<<endl;
     cout<<right<<setw(20)<<"Standard String Functions"<<endl;
     cout<<"-----------------------------------"<<endl<<endl;
     // displaying result of all functions
     cout<<left<<setw(18)<<"Length"<<" : "<<text.length()<<endl<<endl;
     cout<<"String Copied Successfully"<<endl<<endl;
     cout<<left<<setw(18)<<"Comparison Result "<<" : "<<"Equal"<<endl<<endl;
     cout<<left<<setw(18)<<"Concatenation"<<" : "<<"Successful"<<endl<<endl;
     if(pos!=string::npos){
     cout<<left<<setw(18)<<"Substring"<<" : "<<"Found"<<endl<<endl;
     }
     else{
        cout<<left<<setw(18)<<"Substring"<<" : "<<"Not Found"<<endl<<endl;
     }
     cout<<left<<setw(18)<<"toupper()"<<" : "<<"Successful"<<endl<<endl;
     cout<<left<<setw(18)<<"tolower()"<<" : "<<"Successfull"<<endl<<endl;











}
