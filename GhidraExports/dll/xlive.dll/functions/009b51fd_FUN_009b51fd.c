// FUN_009b51fd at 009b51fd

int __fastcall FUN_009b51fd(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  
  uVar2 = FUN_009b32be();
  uVar3 = FUN_009b2919(uVar2);
  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x11c);
  FUN_009b7b1e(param_1 + 0x1c,uVar2,param_1 + 0x274);
  if (*(ushort *)(param_1 + 0x328) <= uVar3) {
    *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) | 0x40;
  }
  InterlockedIncrement((LONG *)(iVar1 + 4));
  return iVar1;
}

