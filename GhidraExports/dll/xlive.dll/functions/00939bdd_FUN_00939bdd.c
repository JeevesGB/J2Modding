// FUN_00939bdd at 00939bdd

undefined4 FUN_00939bdd(int param_1,uint param_2)

{
  undefined1 local_1c [24];
  
  if (param_2 != 0) {
    if (param_1 != 0) {
      FUN_00937a06(param_2);
      FUN_009455de(param_1,local_1c);
    }
    if ((param_2 & 1) != 0) {
      FUN_009204ff(0);
    }
    if ((param_2 & 4) != 0) {
      FUN_0091bf5c();
    }
  }
  return 0;
}

