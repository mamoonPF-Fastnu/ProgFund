<b><h1> MINI REPORT</h1><b>

<p>A Polymorphic Graphics Engine is a implementation of "Polymorphism" as the name states"Polymorphic", it allows different shapes to use the same function interface while performing different operations<br>
I used a 2D array of void pointers to store address of five shapes structs having their own respecctive 
dimensions to perform different operations using the same calculateproperty functions <br>
It takes void  pointer and type of property type we want (Area,Perimeter etc).<br>
The void pointers for the five shapes store address of first member of that respective shape. It is typecasted to identify which shape type it is and then by using switch operators . We narrow down to the shape for which we are gonna find the properties associated to it using its dimensions.<br></p>

<b><h1>Pseudocode</h1><b>
