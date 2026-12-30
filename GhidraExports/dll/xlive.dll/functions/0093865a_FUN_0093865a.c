// FUN_0093865a at 0093865a

int FUN_0093865a(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [20];
  
  puVar1 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    uVar3 = FUN_0093eb98(param_1);
    FUN_00937969(&param_2);
    iVar2 = FUN_009424db(uVar3,local_18);
    if (-1 < iVar2) {
      *puVar1 = param_2;
      iVar2 = 0;
    }
  }
  return iVar2;
}

