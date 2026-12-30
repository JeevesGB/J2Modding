// FUN_008805e5 at 008805e5

int __thiscall FUN_008805e5(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_3 == 0) {
    iVar2 = 0x57;
  }
  else {
    *(int *)(param_1 + 0x44) = param_3;
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_005431b5(*(int *)(param_1 + 0x4c));
    }
    lVar1 = (ulonglong)*(uint *)(param_1 + 0x44) * 0x18;
    iVar2 = FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(int *)(param_1 + 0x4c) = iVar2;
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      if (*(int *)(param_1 + 0x48) != 0) {
        FUN_005431b5(*(int *)(param_1 + 0x48));
      }
      iVar2 = 8;
      iVar3 = FUN_00543191(*(int *)(param_1 + 0x44) * 0x18 + 8);
      *(int *)(param_1 + 0x48) = iVar3;
      if (iVar3 != 0) {
        if (*(int *)(param_1 + 0x44) != 0) {
          iVar2 = 0;
          do {
            iVar3 = *(int *)(param_1 + 0x4c);
            *(undefined4 *)(iVar2 + iVar3) = 0;
            *(undefined4 *)(iVar2 + 4 + iVar3) = 0;
            WideCharToMultiByte(0,0,*(LPCWSTR *)(param_2 + uVar4 * 4),-1,
                                (LPSTR)(*(int *)(param_1 + 0x4c) + 8 + iVar2),0x10,(LPCSTR)0x0,
                                (LPBOOL)0x0);
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + 0x18;
          } while (uVar4 < *(uint *)(param_1 + 0x44));
        }
        iVar2 = FUN_00980c79(*(undefined4 *)(DAT_00a7900c + 0x6b0),
                             *(undefined4 *)(DAT_00a7900c + 0x6b4),*(undefined2 *)(param_1 + 0x44),
                             *(undefined4 *)(param_1 + 0x4c),*(int *)(param_1 + 0x44) * 0x18 + 8,
                             *(undefined4 *)(param_1 + 0x48),param_1 + 4);
        if (iVar2 == 0x3e5) {
          FUN_0087ff4a(0,0);
        }
      }
    }
  }
  return iVar2;
}

