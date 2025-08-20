const fs=require("fs");

console.log("---top of the title---");

function readTheFile(resolve){
    console.log("readTheFile called");
    setTimeout(function(){
        console.log("callback based setTimeout completed");
        resolve();
    },3000);
}
function readFile(fileName){
    console.log("setTimeoutPromosified called");
    //read the file and return its value
    return newPromise(readTheFile);
}
const p=readFile();
function callback(){
    console.log("timer is done");
}
p.then(callback)

console.log("---end of the file---");



//the real operation that we want to promisify
function doAsyncOp(resolve){
    setTimeout(resolve,3000);//old,callback based,async funct
}

const pr=new Promise(doAsyncOp);
function callback(){
    console.log("3 second haave passed");
}
pr.then(callback);// callback=resolve
