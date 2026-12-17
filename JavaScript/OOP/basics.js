// Constructer Function (yaha class nhi function instances bnata hai)
function Student(rollNum, name, branch){
    this.rollNum = rollNum;    // data members
    this.name = name;
    this.branch = branch;
    this.display = function(){   // method
        console.log(`Roll No.: ${this.rollNum}, Name: ${this.name}, Branch: ${this.branch}`)
    } 
}

let s1 = new Student('Aman', '101', 'CSE AIML');  
s1.display();


