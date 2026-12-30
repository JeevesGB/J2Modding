// FUN_00942719 at 00942719

undefined4 FUN_00942719(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00936e15(0x128);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0095ebf0();
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    *puVar2 = param_1;
    *param_2 = (int)puVar2;
    uVar3 = 0;
  }
  return uVar3;
}

