// FUN_0087bfc2 at 0087bfc2

void __thiscall FUN_0087bfc2(int param_1,LPCWSTR param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  PCNZCH local_1c;
  CHAR local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  bVar3 = false;
  WideCharToMultiByte(0,0,param_2,-1,local_18,0x10,(LPCSTR)0x0,(LPBOOL)0x0);
  uVar2 = 0;
  if (*(int *)(param_1 + 0xb908) != 0) {
    local_1c = (PCNZCH)(param_1 + 100);
    do {
      if (bVar3) break;
      iVar1 = CompareStringA(0x800,1,local_18,-1,local_1c,-1);
      bVar3 = iVar1 == 2;
      local_1c = local_1c + 0xc4;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xb908));
  }
  FUN_0045228a();
  return;
}

