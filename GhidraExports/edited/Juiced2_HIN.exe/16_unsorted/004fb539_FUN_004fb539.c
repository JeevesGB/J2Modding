// FUN_004fb539 at 004fb539

void FUN_004fb539(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  int local_14 [4];
  
  FUN_004f5cbc((int *)(DAT_007992b0 + 4));
  iVar3 = DAT_007992a4;
  uVar2 = DAT_0078f290;
  *(undefined4 *)((int)*(float *)(in_EAX + 8) * 0x80 + 0x2c + DAT_007992a4) = 0;
  FUN_004f1a45(*(int *)(*(int *)((int)*(float *)(in_EAX + 8) * 0x80 + 0x18 + iVar3) + 8) * 0x78 + 4
               + DAT_007992b8,(undefined1 *)0x30,0,uVar2);
  FUN_004f1a45(*(int *)(*(int *)((int)*(float *)(in_EAX + 0xc) * 0x80 + 0x18 + DAT_007992a4) + 8) *
               0x78 + 4 + DAT_007992b8,(undefined1 *)0x31,0,DAT_0078f290);
  FUN_0040c436(local_14);
  iVar3 = (int)*(float *)(in_EAX + 8);
  if (*(int *)(*(int *)(iVar3 * 0x80 + 0x18 + DAT_007992a4) + 4) == 1) {
    iVar3 = (int)*(float *)(in_EAX + 0xc);
  }
  else if (*(int *)(*(int *)((int)*(float *)(in_EAX + 0xc) * 0x80 + 0x18 + DAT_007992a4) + 4) != 1)
  goto LAB_004fb62d;
  FUN_00417e61(iVar3,(int)local_14,0);
LAB_004fb62d:
  iVar3 = *(int *)(*(int *)((int)*(float *)(in_EAX + 8) * 0x80 + 0x34 + DAT_007992a4) + 0x2a8);
  uVar1 = *(ushort *)(iVar3 + 0x122);
  if (uVar1 < 50000) {
    *(ushort *)(iVar3 + 0x122) = uVar1 + 5;
  }
  FUN_0040c113(0xffffffff);
  if (local_14[0] != 0) {
    FUN_0056e3b0(local_14[0]);
  }
  return;
}

