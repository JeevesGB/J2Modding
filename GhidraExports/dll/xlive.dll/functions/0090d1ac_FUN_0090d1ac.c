// FUN_0090d1ac at 0090d1ac

void __fastcall FUN_0090d1ac(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  piVar1 = (int *)(param_1 + 8);
  if ((((*piVar1 == 0) && (iVar2 = FUN_00501230(L"GamerCard.xur",local_210,0x104), -1 < iVar2)) &&
      (iVar2 = FUN_0093c158(0,local_210,0,piVar1), -1 < iVar2)) &&
     ((iVar2 = FUN_00938c90(*(undefined4 *)(param_1 + 4),*piVar1), iVar2 < 0 ||
      (iVar2 = FUN_0093e5b3(*piVar1,param_1 + 0xc), iVar2 < 0)))) {
    FUN_00945542(*piVar1);
    *piVar1 = 0;
  }
  FUN_0045228a();
  return;
}

