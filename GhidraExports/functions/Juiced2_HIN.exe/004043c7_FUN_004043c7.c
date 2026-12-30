// FUN_004043c7 at 004043c7

void __fastcall FUN_004043c7(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  ulonglong uVar5;
  undefined4 local_18 [5];
  
  puVar4 = (uint *)(DAT_007a08d8 + 0x160);
  if (*puVar4 != 0) {
    uVar1 = FUN_004010f2();
    if (uVar1 % *puVar4 != 0xffffffff) {
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_0056f0c0();
      }
      FUN_00401148(local_18);
      piVar2 = FUN_0052ede0(local_18,0,1);
      if (piVar2 != (int *)0x0) {
        iVar3 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
        if (iVar3 != 0) {
          iVar3 = *piVar2;
          uVar5 = FUN_006bc496();
          (**(code **)(iVar3 + 0x34))((int)uVar5);
        }
        (**(code **)(*piVar2 + 0x48))(DAT_0078a070);
        (**(code **)(*piVar2 + 0x38))(7000);
        (**(code **)(*piVar2 + 0x30))(0x3f800000);
        (**(code **)(*piVar2 + 0x78))(0xe);
      }
      FUN_00499328();
    }
  }
  return;
}

