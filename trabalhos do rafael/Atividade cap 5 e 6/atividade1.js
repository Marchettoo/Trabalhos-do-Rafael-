let x = 10; // variável global

function f() {
    console.log("f() → x =", x);
}

function g() {
    let x = 20; // variável local de g()
    f();        // chama f()
}

g();
