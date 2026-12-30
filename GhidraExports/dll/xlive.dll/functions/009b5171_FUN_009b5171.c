// FUN_009b5171 at 009b5171

int __thiscall FUN_009b5171(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_009b32be();
  uVar3 = FUN_009b2919(uVar2);
  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x11c);
  if (param_2 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x174);
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x170);
  }
  FUN_009b7b48(param_1 + 0x1c,param_2,uVar2,uVar4,param_1 + 0x274);
  if (*(ushort *)(param_1 + 0x328) <= uVar3) {
    *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) | 0x40;
  }
  *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) & 0xef;
  FUN_009b7ef7();
  InterlockedIncrement((LONG *)(iVar1 + 4));
  return iVar1;
}

