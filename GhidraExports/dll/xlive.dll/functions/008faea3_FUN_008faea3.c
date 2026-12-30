// FUN_008faea3 at 008faea3

void __thiscall
FUN_008faea3(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_008f388b();
  if (iVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_2 * 0x80 + 0x110 + param_1);
  }
  else {
    uVar2 = CONCAT31((int3)((uint)(param_2 * 0x80) >> 8),
                     *(undefined1 *)(param_2 * 0x80 + 0x111 + param_1));
  }
  FUN_008f6915(param_3,param_4,uVar2,param_5);
  FUN_008f0cd4(param_1);
  FUN_008faddb(param_2,param_3,param_6);
  FUN_008f15a5();
  return;
}

