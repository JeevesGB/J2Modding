// FUN_004e3312 at 004e3312

undefined4 __fastcall FUN_004e3312(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  iVar2 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar2);
  iVar2 = FUN_0056a1a0("menu",0);
  *(uint *)(iVar2 + 0x154) = *(uint *)(iVar2 + 0x154) | 0x80000;
  FUN_004e339f();
  FUN_00460c3b(param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_0056f0d0();
  }
  return 1;
}

