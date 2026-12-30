// FUN_009c1284 at 009c1284

int FUN_009c1284(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00543191(0x48);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_009c10d5();
  }
  if (puVar2 == (undefined4 *)0x0) {
    *param_1 = 0;
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_009c116d(param_2);
    if (iVar1 < 0) {
      *param_1 = 0;
      (**(code **)*puVar2)(1);
    }
    else {
      *param_1 = puVar2;
    }
  }
  return iVar1;
}

