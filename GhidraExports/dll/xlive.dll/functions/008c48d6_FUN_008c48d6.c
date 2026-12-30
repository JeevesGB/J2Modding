// FUN_008c48d6 at 008c48d6

undefined4 __thiscall FUN_008c48d6(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 *local_8;
  
  *(undefined4 *)(param_1 + 8) = *param_2;
  FUN_008c3c3c();
  FUN_0094a43a(*(undefined4 *)(param_1 + 4),0xa001,100);
  DAT_00a7b3a8 = 0;
  local_8 = (undefined4 *)(param_1 + 0x28);
  *local_8 = 0;
  puVar1 = (undefined4 *)(param_1 + 0xc);
  puVar3 = puVar1;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uStack_c = 0;
  *puVar1 = 0x3e5;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  local_10 = 0x40000;
  iVar2 = FUN_00543057(0,8,&param_2);
  if (-1 < iVar2) {
    *param_2 = puVar1;
    param_2[1] = *(undefined4 *)(param_1 + 8);
    iVar2 = FUN_0054752a(FUN_008c438a,param_2,&local_10,local_8);
    if (iVar2 < 0) {
      FUN_005430c2(param_2);
    }
  }
  *param_3 = 1;
  return 0;
}

