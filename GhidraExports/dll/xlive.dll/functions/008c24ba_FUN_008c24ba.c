// FUN_008c24ba at 008c24ba

int __thiscall FUN_008c24ba(int param_1,LPCWSTR param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  LPCWSTR lpString2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int local_c;
  int local_8;
  
  if (param_2 != (LPCWSTR)*(int *)(param_1 + 0x30)) {
    *param_4 = 0;
    return 0;
  }
  local_c = param_1;
  local_8 = param_1;
  param_2 = (LPCWSTR)FUN_0088f1f8(*(int *)(param_1 + 0x30));
  if ((param_2 != (LPCWSTR)0x0) && (*param_2 == L'\0')) {
    param_2 = (LPCWSTR)0x0;
  }
  *param_4 = 0;
  if ((param_2 == (LPCWSTR)0x0) && (*(short *)(param_1 + 0x208) == 0)) {
LAB_008c2669:
    *param_4 = 0;
    return 0;
  }
  lpString2 = (LPCWSTR)(param_1 + 0x208);
  iVar1 = lstrcmpiW(param_2,lpString2);
  if (iVar1 == 0) goto LAB_008c2669;
  iVar1 = FUN_008bd310(param_2,&local_c,&local_8);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_8 == 0) {
    iVar1 = FUN_009532e9(*(undefined4 *)(param_1 + 0x2c),0);
    if (((iVar1 < 0) || (iVar1 = FUN_009532e9(*(undefined4 *)(param_1 + 0x28),0), iVar1 < 0)) ||
       (iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x34),&DAT_00402c3c), iVar1 < 0))
    goto LAB_008c263d;
    bVar4 = local_c != 0;
    uVar6 = *(undefined4 *)(param_1 + 0x24);
LAB_008c2636:
    iVar1 = FUN_009532e9(uVar6,bVar4);
    goto LAB_008c263d;
  }
  iVar1 = FUN_009532e9(*(undefined4 *)(param_1 + 0x28),1);
  if (((iVar1 < 0) || (iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x34),L"********"), iVar1 < 0)
      ) || (iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x34),0), iVar1 < 0)) goto LAB_008c263d;
  if (*(int *)(param_1 + 0x2f0) == 0 && *(int *)(param_1 + 0x2f4) == 0) {
    bVar4 = false;
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    goto LAB_008c2636;
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 0x200) == 0) {
    uVar2 = FUN_008c07f5(param_2);
    if (uVar2 < *(uint *)(DAT_00a7b3a0 + 0x554)) {
      FUN_008bd2ac(uVar2);
      goto LAB_008c25c7;
    }
  }
  else {
LAB_008c25c7:
    uVar5 = FUN_008c03e0();
  }
  if (((int)uVar5 == *(int *)(param_1 + 0x2f0)) &&
     ((int)((ulonglong)uVar5 >> 0x20) == *(int *)(param_1 + 0x2f4))) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  iVar1 = FUN_009532e9(*(undefined4 *)(param_1 + 0x2c),uVar6);
LAB_008c263d:
  FUN_008c1e58();
  if (param_2 != (LPCWSTR)0x0) {
    FID_conflict__StringCchCopyW_12(lpString2,0x72,param_2);
    return iVar1;
  }
  iVar3 = 0xe4;
  do {
    *(undefined1 *)lpString2 = 0;
    lpString2 = (LPCWSTR)((int)lpString2 + 1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar1;
}

