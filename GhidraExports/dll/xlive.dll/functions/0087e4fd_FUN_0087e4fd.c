// FUN_0087e4fd at 0087e4fd

void __thiscall FUN_0087e4fd(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  CHAR local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == *(int *)(*(int *)(param_1 + 0x18) + 4)) {
    iVar2 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x18) + 4));
    iVar3 = **(int **)(param_1 + 0xf0);
    if (iVar3 == 1) {
      FUN_00539ca5(*(undefined1 *)(DAT_00a7900c + 0x6b8),
                   *(undefined4 *)(iVar2 * 200 + 0xf8 + param_1),
                   *(undefined4 *)(iVar2 * 200 + 0xfc + param_1));
    }
    else if (iVar3 == 2) {
      iVar3 = FUN_009c4c0e(*(undefined1 *)(DAT_00a7900c + 0x6b8),iVar2 * 200 + 0xf8 + param_1,1,0);
      if ((-1 < iVar3) &&
         ((iVar3 = FUN_009c3acd(param_1 + 0xb0), -1 < iVar3 || (iVar3 == -0x7ffffff6)))) {
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),1);
        FUN_0087d02c(0);
      }
    }
    else if (iVar3 == 3) {
      iVar3 = iVar2 * 200 + param_1;
      WideCharToMultiByte(0,0,(LPCWSTR)(iVar3 + 0x100),-1,local_18,0x10,(LPCSTR)0x0,(LPBOOL)0x0);
      FUN_00885d37(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar3 + 0xf8),
                   *(undefined4 *)(iVar3 + 0xfc),local_18);
    }
    else if (iVar3 == 4) {
      iVar3 = iVar2 * 200 + param_1;
      WideCharToMultiByte(0,0,(LPCWSTR)(iVar3 + 0x100),-1,local_18,0x10,(LPCSTR)0x0,(LPBOOL)0x0);
      FUN_00885c2f(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar3 + 0xf8),
                   *(undefined4 *)(iVar3 + 0xfc),local_18);
    }
    else {
      if (iVar3 != 6) goto LAB_0087e550;
      piVar4 = (int *)(DAT_00a7900c + 0x1d0);
      if (*piVar4 != 0) {
        puVar1 = (undefined4 *)*piVar4;
        *puVar1 = *(undefined4 *)(iVar2 * 200 + 0xf8 + param_1);
        puVar1[1] = *(undefined4 *)(iVar2 * 200 + 0xfc + param_1);
        *(undefined4 *)(*piVar4 + 8) = *(undefined4 *)(param_1 + 0x28);
      }
      FUN_0087e109(*(undefined1 *)(DAT_00a7900c + 0x6b8));
    }
    *param_3 = 1;
  }
  else {
LAB_0087e550:
    *param_3 = 0;
  }
  FUN_0045228a();
  return;
}

