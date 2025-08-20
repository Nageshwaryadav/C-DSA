let x=document.getElementById("sq1");
x.addEventListener("mouseenter",function(){
let r=Math.floor(Math.random()*100);
x.innerHTML=`<h1>${r}</h1>`;
});
x.addEventListener("mouseleave",function(){
x.innerHTML=`<h1>1</h1>`;
})
let y=document.getElementById("sq2");
let clr="green";

y.addEventListener("mouseenter",function(){
if(clr=="green"){
    y.style.backgroundColor="green";
    clr="red";
}
else{
    y.style.backgroundColor="red"; 
    clr="green";
}
});
y.addEventListener("mouseleave",function(){
    y.style.backgroundColor="white";
    });
let z=document.getElementById("sq3");
z.addEventListener("mouseenter",function(){
    let r1=Math.floor(Math.random()*256);
    let r2=Math.floor(Math.random()*256);
    let r3=Math.floor(Math.random()*256);

    z.style.backgroundColor=`rgb(${r1},${r2},${r3})`;


});
z.addEventListener("mouseleave",function(){
    z.style.backgroundColor="white";
    });
let a=document.getElementById("sq4");
a.addEventListener("click",function(){
    let r1=Math.floor(Math.random()*256);
    let r2=Math.floor(Math.random()*256);
    let r3=Math.floor(Math.random()*256);

x.style.backgroundColor=`rgb(${r1},${r2},${r3})`;
y.style.backgroundColor=`rgb(${r2},${r2},${r3})`;
z.style.backgroundColor=`rgb(${r3},${r2},${r3})`;

})
z
a.addEventListener("mouseleave",function(){
    x.style.backgroundColor="white";
    y.style.backgroundColor="white";
    z.style.backgroundColor="white";
    });;
