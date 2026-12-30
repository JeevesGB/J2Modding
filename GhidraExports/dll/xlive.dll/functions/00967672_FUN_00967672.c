// FUN_00967672 at 00967672

int FUN_00967672(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_2 = 0;
  puVar1 = (undefined4 *)FUN_00936e15(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    iVar2 = FUN_0093ebe7(puVar1,*param_1);
    if ((((-1 < iVar2) && (iVar2 = FUN_0093ebe7(puVar1 + 1,param_1[1]), -1 < iVar2)) &&
        (iVar2 = FUN_0093ebe7(puVar1 + 2,param_1[2]), -1 < iVar2)) &&
       (iVar2 = FUN_0093ebe7(puVar1 + 4,param_1[4]), -1 < iVar2)) {
      puVar1[3] = param_1[3];
      *param_2 = puVar1;
      return 0;
    }
  }
  FUN_00967503(puVar1);
  return iVar2;
}

