// FUN_009cfaa7 at 009cfaa7

undefined2 * FUN_009cfaa7(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int local_8;
  
  local_8 = -1;
  if (param_1 == 0) {
    FUN_009cf952(param_2,0,0,0,&local_8);
  }
  else {
    FUN_009cfa47(param_2,0,0,0,&local_8,2);
  }
  if (local_8 < 0) {
    puVar1 = &DAT_00402c3c;
  }
  else {
    puVar1 = (undefined2 *)FUN_009cf6ac(local_8);
  }
  return puVar1;
}

