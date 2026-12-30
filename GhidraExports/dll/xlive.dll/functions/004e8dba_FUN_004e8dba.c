// FUN_004e8dba at 004e8dba

void __thiscall
FUN_004e8dba(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_30;
  int local_2c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  param_1[0xd] = param_2;
  param_1[0xe] = *(undefined4 *)(param_3 + 4);
  iVar1 = *(int *)(param_3 + 0x18);
  if (iVar1 == 0) {
    iVar1 = FUN_005440a4();
  }
  param_1[0xf] = iVar1;
  param_1[0x10] = *(undefined4 *)(param_3 + 0x1c);
  param_1[0x16] = param_1[0xd] << 5;
  if ((param_1[0xe] & 1) == 0) {
    if ((param_1[0xe] & 8) == 0) {
      iVar1 = FUN_0053d554(*(undefined4 *)(param_3 + 8),1,&local_30);
      if (-1 < iVar1) {
        if (local_30 != 0 || local_2c != 0) goto LAB_004e8e3f;
        iVar1 = -0x7ff8ffa9;
        goto LAB_004e8e5b;
      }
    }
    else {
      local_2c = *(int *)(param_3 + 0x14);
      local_30 = *(int *)(param_3 + 0x10);
LAB_004e8e3f:
      iVar1 = FUN_004d9674(param_1 + 2,0x15,L"%016I64X",local_30,local_2c);
LAB_004e8e5b:
      if ((-1 < iVar1) && (iVar1 = _StringCchCatA_12(param_1 + 2,0x15,&DAT_004025fc), -1 < iVar1))
      goto LAB_004e8e75;
    }
  }
  else {
LAB_004e8e75:
    if ((*(byte *)(param_1 + 0xe) & 0x10) != 0) {
      puVar2 = (undefined4 *)(param_3 + 0x20);
      puVar3 = param_1 + 0x11;
      for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    iVar1 = FUN_004e8d2e(param_5);
    if (-1 < iVar1) {
      *param_1 = 1;
      *param_4 = param_1[0x16];
      goto LAB_004e8ead;
    }
  }
  FUN_004e8b74();
LAB_004e8ead:
  FUN_0045228a();
  return;
}

