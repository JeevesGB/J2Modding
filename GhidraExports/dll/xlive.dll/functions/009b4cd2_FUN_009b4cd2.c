// FUN_009b4cd2 at 009b4cd2

int __thiscall FUN_009b4cd2(int param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  
  piVar1 = (int *)(param_1 + 0x2e4);
  if ((int *)*piVar1 != piVar1) {
    uVar4 = -(uint)((int *)*piVar1 != piVar1) & (uint)*piVar1;
    if ((param_2 - *(int *)(uVar4 + 0x2c)) + 2U < 0x80000000) {
      if (*(int *)(uVar4 + 0x28) == *(int *)(param_1 + 0x314)) {
        FUN_009b3e88(0x807a1007);
      }
      else {
        if ((int *)*piVar1 != piVar1) {
          FUN_009ad434((int *)*piVar1);
        }
        FUN_009b9d0c();
        if ((*(byte *)(uVar4 + 0x13c) & 1) != 0) {
          uVar2 = FUN_009b32be();
          uVar3 = FUN_009b2919(uVar2);
          iVar5 = FUN_009b7c01(uVar2,*(undefined2 *)(param_1 + 0x318),param_1 + 0x274);
          if (uVar3 < *(ushort *)(param_1 + 0x328)) {
            *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) & 0xffffffbf;
          }
          else {
            *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) | 0x40;
          }
          if (iVar5 != 0) {
            *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) & 0xef;
            FUN_009b7ef7();
            FUN_009b26e7(param_2);
          }
          *(int *)(param_1 + 0x368) = *(int *)(param_1 + 0x368) + 1;
          return uVar4 - 0x10;
        }
        FUN_009b7de1(0x807a100c);
        FUN_009ad434(uVar4 - 8);
        FUN_009b1596();
        FUN_009b1596();
        *(short *)(param_1 + 0x322) = *(short *)(param_1 + 0x322) + 1;
      }
    }
    else {
      FUN_009b299c(*(int *)(uVar4 + 0x2c),param_2);
    }
  }
  return 0;
}

