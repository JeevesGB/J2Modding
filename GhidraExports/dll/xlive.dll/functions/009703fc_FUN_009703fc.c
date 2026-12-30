// FUN_009703fc at 009703fc

void FUN_009703fc(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = DAT_00ab8340;
  if (DAT_00ab8340 == 0) {
    *param_1 = 0xffffffff;
    *param_2 = 0xffffffff;
  }
  else {
    *param_1 = *(undefined4 *)(DAT_00ab8340 + 0x10);
    *param_2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return;
}

