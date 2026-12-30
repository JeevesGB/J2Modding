// FUN_009458be at 009458be

int FUN_009458be(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00936e15(0xd8);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00940c2d();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    *puVar2 = param_1;
    iVar1 = FUN_00958466();
    if (iVar1 < 0) {
      FUN_00942bf8(1);
    }
    else {
      *param_2 = (int)puVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}

