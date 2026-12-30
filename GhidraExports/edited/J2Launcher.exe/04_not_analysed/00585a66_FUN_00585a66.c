// FUN_00585a66 at 00585a66

void FUN_00585a66(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = param_1[1] & 0xff;
    *(uint *)((int)param_1 + 0x56) = *(uint *)((int)param_1 + 0x56) ^ 0xacddddca;
    *param_1 = 0x44646441;
    iVar1 = 8;
    do {
      *(byte *)(iVar1 + (int)param_1) =
           *(byte *)(iVar1 + (int)param_1) ^ (char)iVar1 << ((byte)(iVar1 % 3) & 0x1f);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x4a);
  }
  return;
}

