// FUN_008e6dd0 at 008e6dd0

void FUN_008e6dd0(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  uVar2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[6] = *(undefined4 *)((int)param_1 + 0xe);
  param_2[0xd] = *(undefined4 *)((int)param_1 + 0x26);
  param_2[0xf] = *(undefined4 *)((int)param_1 + 0x2e);
  param_2[0x12] = *(ushort *)((int)param_1 + 0x3b) & 1;
  param_2[0xc] = *(ushort *)((int)param_1 + 0x3b) & 4;
  param_2[0x13] = *(undefined4 *)((int)param_1 + 0x3d);
  param_2[0x14] = *(undefined4 *)((int)param_1 + 0x41);
  param_2[0x17] = *(undefined4 *)((int)param_1 + 0x4d);
  param_2[0x18] = *(undefined4 *)((int)param_1 + 0x51);
  param_2[0xe] = *(undefined4 *)((int)param_1 + 0x2a);
  if (*(char *)((int)param_1 + 0x55) != '\0') {
    uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 0x56) + 4);
  }
  param_2[0x19] = uVar2;
  memcpy_s(param_2 + 7,0x14,(void *)((int)param_1 + 0x12),0x14);
  uVar3 = (uint)*(ushort *)(param_1 + 2);
  if (0xc9 < uVar3) {
    uVar3 = 0xca;
  }
  param_2[4] = uVar3;
  iVar1 = *param_3;
  param_2[5] = iVar1;
  _RtlStringCbCopyW_12(iVar1,uVar3,*(undefined4 *)((int)param_1 + 10));
  *param_3 = *param_3 + param_2[4];
  uVar3 = (uint)*(ushort *)((int)param_1 + 0x32);
  if (0xc9 < uVar3) {
    uVar3 = 0xca;
  }
  param_2[0x10] = uVar3;
  iVar1 = *param_3;
  param_2[0x11] = iVar1;
  _RtlStringCbCopyW_12(iVar1,uVar3,param_1[0xd]);
  *param_3 = *param_3 + param_2[0x10];
  uVar3 = *(uint *)((int)param_1 + 0x45);
  if (0x7d1 < uVar3) {
    uVar3 = 0x7d2;
  }
  param_2[0x15] = uVar3;
  iVar1 = *param_3;
  param_2[0x16] = iVar1;
  _RtlStringCbCopyW_12(iVar1,uVar3,*(undefined4 *)((int)param_1 + 0x49));
  *param_3 = *param_3 + param_2[0x15];
  return;
}

