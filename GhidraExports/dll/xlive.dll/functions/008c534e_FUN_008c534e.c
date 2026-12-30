// FUN_008c534e at 008c534e

undefined4 __thiscall FUN_008c534e(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  LPCWSTR lpString;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined1 local_18 [20];
  
  puVar1 = (undefined1 *)*param_2;
  *(undefined1 **)(param_1 + 0x24) = puVar1;
  *(undefined1 *)(param_1 + 0x1c) = *puVar1;
  uVar2 = FUN_008c52d3();
  *(uint *)(param_1 + 0x28) = *(uint *)(*(int *)(param_1 + 0x24) + 8) & 0xcfffffff;
  iVar4 = *(int *)(*(int *)(param_1 + 0x24) + 4);
  if (iVar4 != 0) {
    FUN_00950e3d(*(undefined4 *)(param_1 + 8),iVar4 + -1);
  }
  puVar3 = *(undefined2 **)(*(int *)(param_1 + 0x24) + 0xc);
  if (puVar3 == (undefined2 *)0x0) {
    puVar3 = &DAT_00402c3c;
  }
  FUN_00883e75(*(undefined4 *)(param_1 + 8),puVar3);
  lpString = *(LPCWSTR *)(*(int *)(param_1 + 0x24) + 0xc);
  if (lpString == (LPCWSTR)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = lstrlenW(lpString);
  }
  FUN_00885160(*(undefined4 *)(param_1 + 8),iVar4);
  puVar3 = *(undefined2 **)(*(int *)(param_1 + 0x24) + 0x10);
  if (puVar3 == (undefined2 *)0x0) {
    puVar3 = &DAT_00402c3c;
  }
  FUN_00883e75(*(undefined4 *)(param_1 + 0x14),puVar3);
  puVar3 = *(undefined2 **)(*(int *)(param_1 + 0x24) + 0x14);
  if (puVar3 == (undefined2 *)0x0) {
    puVar3 = &DAT_00402c3c;
  }
  FUN_00883e75(*(undefined4 *)(param_1 + 0x18),puVar3);
  if ((*(byte *)(param_1 + 0x28) & 0x80) != 0) {
    FUN_0093e754(*(undefined4 *)(param_1 + 8),L"PasswordChar",&param_2);
    FUN_0093ce6c(local_18);
    FUN_0093cfa8(local_18,&DAT_004025b4);
    FUN_00942338(*(undefined4 *)(param_1 + 8),param_2,0,local_18);
    FUN_0093d24e(local_18);
  }
  if ((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) {
    FUN_0093e754(*(undefined4 *)(param_1 + 8),&PTR_DAT_00403000,&param_2);
    FUN_0093ce6c(local_18);
    FUN_0093cf08(local_18,1);
    FUN_00942338(*(undefined4 *)(param_1 + 8),param_2,0,local_18);
    FUN_0093d24e(local_18);
  }
  *param_3 = 1;
  return uVar2;
}

