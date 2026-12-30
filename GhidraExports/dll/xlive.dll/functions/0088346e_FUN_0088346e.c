// FUN_0088346e at 0088346e

void __thiscall FUN_0088346e(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_cc [196];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*param_2 == 3) {
    if (*(int *)(param_1 + 0xd4) == 3) {
      iVar1 = FUN_008798b5(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),local_cc)
      ;
      if (iVar1 != 0) {
        FUN_00882df2(local_cc,0);
      }
    }
    FUN_0087ad9a(0);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x5e);
    FUN_0087adab(uVar2);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xf);
    FUN_0087adbc(uVar2);
    FUN_008797d2();
  }
  FUN_0045228a();
  return;
}

