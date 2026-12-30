// FUN_0087d6de at 0087d6de

void __thiscall FUN_0087d6de(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  CHAR local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == *(int *)(*(int *)(param_1 + 0x24) + 4)) {
    *param_3 = 1;
    iVar1 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4));
    if ((-1 < iVar1) && (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x52e0))) {
      FUN_0087cf97(PTR_u_friends_options_xur_00a69344,&local_1c,0);
      iVar2 = FUN_0093e5b3(local_1c,local_20);
      if (-1 < iVar2) {
        iVar1 = iVar1 * 200 + param_1;
        WideCharToMultiByte(0,0,(LPCWSTR)(iVar1 + 0x1a8),-1,local_18,0x10,(LPCSTR)0x0,(LPBOOL)0x0);
        FUN_00882e73(*(undefined4 *)(iVar1 + 0x1a0),*(undefined4 *)(iVar1 + 0x1a4),local_18,0);
        FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,local_1c,*(undefined1 *)(DAT_00a7900c + 0x6b8));
      }
    }
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x30)) {
      iVar1 = DAT_00a7900c + 0x168;
      uVar3 = 0x5802;
    }
    else {
      if (param_2 != *(int *)(param_1 + 0x34)) goto LAB_0087d7eb;
      iVar1 = DAT_00a7900c + 0x19c;
      uVar3 = 0x5803;
    }
    FUN_0087d13f(uVar3,iVar1);
  }
LAB_0087d7eb:
  FUN_0045228a();
  return;
}

