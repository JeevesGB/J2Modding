// FUN_009b472c at 009b472c

void __thiscall FUN_009b472c(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x364);
  if ((char)uVar1 < '\0') {
    if (*(uint *)(param_1 + 0x178) < *(uint *)(param_1 + 0x314)) {
      *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 0x40;
      *(uint *)(param_1 + 0x178) = *(uint *)(param_1 + 0x178) + 1;
    }
    else {
      FUN_009b3e88(0x807a1007);
    }
  }
  else if (((uVar1 & 0x100) == 0) && ((uint)(param_2 - *(int *)(param_1 + 0x17c)) < 10000)) {
    FUN_009b7ea6(10000,param_2);
  }
  else {
    *(undefined4 *)(param_1 + 0x178) = 0;
    *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
    *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 0x40;
    *(uint *)(param_1 + 0x364) = uVar1 & 0xfffffeff | 0x80;
  }
  return;
}

