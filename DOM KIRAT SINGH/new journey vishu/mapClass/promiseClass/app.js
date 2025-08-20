
// function logName(){
//    console.log("harkirat");
// }
// setTimeout(logName,3000);


// promise appproach
// callback approach
/*      promisified version
 setTimeoutPromisified(3000).then callback) */
 /*      callback version 
 setTimeout(callback,3000);  */


 //returns an object of the promise class
// function setTimeoutPromisified(ms){
//     let p= new Promise(resolve =>setTimeout(resolve,ms));
//     return p;
// }

// function callback(){
//     console.log("3 secongd have passed");
// }

// setTimeoutPromisified(3000).then(callback);



function waitFor3S(resolve){   //resolve=main
    setTimeout(resolve,3000)
}

function setTimeoutPromisified(){
    return new Promise();
}
function main(){
    console.log("main is called");
}
//   waitFor3S(main);
setTimeoutPromisified().then(main);//promise based approach



function random(resolve){// resolve is also a function
    setTimeout(resolve(),3000) ;
}

let p=new Promise(random);//supposed to return u something eventually

// using the eventual value returned by the promise
function callback(){
    console.log("promise succeeded");
}
p.then(callback);
