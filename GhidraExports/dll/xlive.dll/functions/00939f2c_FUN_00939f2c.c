// FUN_00939f2c at 00939f2c

int FUN_00939f2c(int param_1,int param_2)

{
  undefined1 local_18 [20];
  
  if (param_2 == 0) {
    FUN_00937a54(&param_2);
    FUN_009424db(param_1,local_18);
  }
  else {
    while (param_1 != 0) {
      FUN_00937a54(&param_2);
      FUN_009424db(param_1,local_18);
      if (param_2 != 0) {
        return 1;
      }
      FUN_00938ce7(param_1,&param_1);
    }
    param_2 = 0;
  }
  return param_2;
}

