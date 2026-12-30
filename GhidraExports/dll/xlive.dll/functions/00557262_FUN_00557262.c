// FUN_00557262 at 00557262

void __thiscall FUN_00557262(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 != *(int *)(param_1 + 0xc)) {
    FUN_00547c82(local_48,0x20,L"%sTo%s",(&PTR_u_Closed_00a62b94)[*(int *)(param_1 + 0xc)],
                 (&PTR_u_Closed_00a62b94)[param_2]);
    FUN_00547c82(local_88,0x20,L"End%sTo%s",(&PTR_u_Closed_00a62b94)[*(int *)(param_1 + 0xc)],
                 (&PTR_u_Closed_00a62b94)[param_2]);
    iVar1 = FUN_00939b63(*(undefined4 *)(param_1 + 4),local_48,&local_8c);
    if (((-1 < iVar1) &&
        (iVar1 = FUN_00939b63(*(undefined4 *)(param_1 + 4),local_88,&local_90), -1 < iVar1)) &&
       (iVar1 = FUN_00939b2b(*(undefined4 *)(param_1 + 4),local_8c,local_8c,local_90,1,0),
       -1 < iVar1)) {
      *(int *)(param_1 + 0xc) = param_2;
      *(undefined4 *)(param_1 + 0x10) = 1;
      DAT_00a7113c = 0;
    }
  }
  FUN_0045228a();
  return;
}

