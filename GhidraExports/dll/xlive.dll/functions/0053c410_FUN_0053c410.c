// FUN_0053c410 at 0053c410

void FUN_0053c410(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int local_8;
  
  puVar1 = param_2;
  iVar2 = FUN_00538917(0xff,0xfe,0x23001,0x23003,0x24,1,0,param_2);
  if (iVar2 == 0) {
    param_2 = (undefined4 *)0x0;
    FUN_00538e9d(*puVar1,&local_8);
    param_2 = (undefined4 *)(local_8 + 0x18);
    *param_2 = param_1;
    iVar2 = FUN_005382d7(0xfe,0x23002,&param_2,0);
    if (iVar2 < 0) {
      FUN_004fe7a5(*puVar1);
    }
    FUN_004fe720(local_8);
    FUN_004d5115(iVar2);
  }
  return;
}

