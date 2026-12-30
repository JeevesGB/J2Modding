// FUN_00945917 at 00945917

int FUN_00945917(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00936e15(0x8c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0093df99();
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    *puVar1 = param_1;
    iVar2 = FUN_00958466();
    if (iVar2 < 0) {
      FUN_00942bf8(1);
    }
    else {
      *param_2 = (int)puVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}

