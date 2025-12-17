//fn main() {
//    let t : (String, String) = (String::from("hello") , String::from("hello"));
//    let _s : &str = &t.0;
//    let a : String = "hello world".to_string();
//    let b : &str = &a;
//    println!("{}, {}", a , b);
//    println!("{:?}" , t);
//    println!("{}", calculate_len(&a));
//}
//
//fn calculate_len( s : &String) -> usize {
//    let mut len : usize = 0;
//    for i in s.as_bytes() {
//        if *i != 0 {
//            len += 1;
//        }
//    }
//    len
//}
//

use std::collections::HashMap;

mod math;

use math::add;

struct User {
    active: bool,
    username : String,
}

impl User {
    fn new(active: bool, username: String) -> Self {
        Self {active , username}
    }

    fn read(&self) {
        println!("{:?}, {:?}", self.active , self.username);
    }
}

fn main() {
    let s : String = String::from("hello");
    let s1 : &str = &s;
    let u1 : User = User::new(false, "chodbhangda".to_string());
    u1.read();
    println!("{}, {}" , s, s1);
    let a : i32 = add(1, 2);
    println!("{}", a);
    enum Sample {
        a,
        b = 9,
    }
    println!("{}, {}", Sample::a as u8, Sample::b as u8);
    let a : HashMap<i32, i32> = HashMap::from([
        (1,1),
        (2,2),
        (3,3),
    ]);
    println!("{:?}" , a);
    for i in 1..=3 {
        match a.get(&i) {
            Some(&value) => println!("{}, {}", i, a.get(&i).unwrap()),
            None => println!("does not exist"),
        }
    }
    let config_max : Option<i32> = Some(5);
    if let Some(max) = config_max {
        println!("the config is set to max {}", max);
    }

    enum Foo {
        Bar(u8),
    }
}

