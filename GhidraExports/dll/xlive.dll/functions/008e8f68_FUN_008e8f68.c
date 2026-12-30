// FUN_008e8f68 at 008e8f68

undefined4 __fastcall FUN_008e8f68(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((code *)param_1[0x14] == (code *)0x0) {
    puVar2 = param_1;
    puVar3 = (undefined4 *)(param_1[0xe] + param_1[0x10] * 0x30);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    (*(code *)param_1[0x14])(param_1,param_1[0x10] * 0x30 + param_1[0xe],0);
  }
  param_1[0x11] = param_1[0x11] + 1;
  param_1[0x10] = (param_1[0x10] + 1) % (uint)param_1[0x12];
  if ((undefined4 *)param_1[0x13] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[0x13] = param_1[0x11];
  }
  return 0;
}

