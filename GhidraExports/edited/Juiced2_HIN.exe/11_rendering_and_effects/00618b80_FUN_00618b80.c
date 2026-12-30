// FUN_00618b80 at 00618b80

void __fastcall FUN_00618b80(int param_1)

{
  int *_Dst;
  int *piVar1;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  
  piStack_14 = *(int **)(*(int *)(param_1 + 0x14) + 8);
  uStack_18 = 0x618b94;
  (**(code **)(*piStack_14 + 0x14))();
  piStack_30 = *(int **)(*(int *)(param_1 + 0x14) + 8);
  uStack_18 = 0;
  puStack_1c = &stack0xfffffff0;
  uStack_28 = *(undefined4 *)(param_1 + 0x38);
  uStack_20 = 0;
  uStack_24 = 0x15;
  uStack_2c = *(undefined4 *)(param_1 + 0x34);
  uStack_34 = 0x618bb8;
  (**(code **)(*piStack_30 + 0x90))();
  piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = uStack_2c;
  _Dst = *(int **)(param_1 + 0x20);
  iStack_40 = 0;
  (**(code **)(*piVar1 + 0x88))(piVar1);
  piVar1 = &iStack_40;
  (**(code **)(*_Dst + 0x34))(_Dst,piVar1,0);
  _memcpy(_Dst,(void *)0x10,*(int *)(param_1 + 0x38) * *(int *)(param_1 + 0x34) * 4);
  (**(code **)(*piVar1 + 8))(piVar1);
  return;
}

