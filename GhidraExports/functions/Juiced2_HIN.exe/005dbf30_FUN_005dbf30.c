// FUN_005dbf30 at 005dbf30

int * FUN_005dbf30(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  iVar2 = FUN_0056e300(0x5c,0x10,0,0,puVar1);
  if (iVar2 != 0) {
    FUN_005dc1c0();
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x48) = 0;
    *(undefined4 *)(iVar2 + 0x50) = 0;
    *(undefined4 *)(iVar2 + 0x54) = 0;
    *param_1 = iVar2;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

