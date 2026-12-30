// FUN_0095e6d8 at 0095e6d8

void __fastcall FUN_0095e6d8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  wchar_t local_3c [26];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (1 < *(uint *)(param_1 + 8)) {
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0) {
      if ((*(byte *)(param_1 + 4) & 1) == 0) goto LAB_0095e778;
      FUN_00959d82(local_3c,L"1To%u",*(uint *)(param_1 + 8));
    }
    else {
      FUN_00959d82(local_3c,L"%uTo%u",iVar3 + 1,iVar3);
    }
    uVar1 = FUN_00958a94(local_3c);
    wcscat_s(local_3c,0x1a,L"End");
    uVar2 = FUN_00958a94(local_3c);
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 0xc) = iVar3 + -1;
    FUN_0095e52d(uVar1,uVar2,1);
  }
LAB_0095e778:
  FUN_0045228a();
  return;
}

