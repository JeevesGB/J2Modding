// FUN_00557642 at 00557642

undefined4 __thiscall FUN_00557642(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  DAT_00a71148 = *(undefined4 *)(param_1 + 4);
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_8);
  if (-1 < iVar1) {
    iVar1 = FUN_00938ce7(local_8,&local_8);
    if (-1 < iVar1) {
      DAT_00a7114c = local_8;
      iVar1 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"btnA",&local_c);
      if (-1 < iVar1) {
        uVar2 = FUN_00543529(0x37);
        FUN_00883e75(local_c,uVar2);
      }
      iVar1 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"btnB",&local_c);
      if (-1 < iVar1) {
        uVar2 = FUN_00543529(3);
        FUN_00883e75(local_c,uVar2);
      }
    }
  }
  *param_3 = 1;
  return 0;
}

