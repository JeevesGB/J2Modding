// FUN_0095e61f at 0095e61f

void __fastcall FUN_0095e61f(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  wchar_t local_3c [26];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar4 = *(uint *)(param_1 + 8);
  if (uVar4 < 2) goto LAB_0095e6cb;
  uVar1 = *(int *)(param_1 + 0xc) + 1;
  if (uVar1 < uVar4) {
LAB_0095e66b:
    FUN_00959d82(local_3c,L"%uTo%u",uVar1,*(int *)(param_1 + 0xc) + 2);
  }
  else {
    if ((*(byte *)(param_1 + 4) & 1) == 0) goto LAB_0095e6cb;
    if (uVar1 != uVar4) goto LAB_0095e66b;
    FUN_00959d82(local_3c,L"%uTo1",uVar4);
  }
  uVar2 = FUN_00958a94(local_3c);
  wcscat_s(local_3c,0x1a,L"End");
  uVar3 = FUN_00958a94(local_3c);
  uVar4 = *(int *)(param_1 + 0xc) + 1;
  *(uint *)(param_1 + 0xc) = -(uint)(uVar4 != *(uint *)(param_1 + 8)) & uVar4;
  FUN_0095e52d(uVar2,uVar3,1);
LAB_0095e6cb:
  FUN_0045228a();
  return;
}

