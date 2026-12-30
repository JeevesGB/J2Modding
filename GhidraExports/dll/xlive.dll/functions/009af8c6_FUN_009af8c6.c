// FUN_009af8c6 at 009af8c6

int __thiscall FUN_009af8c6(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((param_2 & 0xff) < *(uint *)(param_1 + 0x4c)) &&
     (iVar1 = *(int *)(param_1 + 0x5c + (param_2 & 0xff) * 4), iVar1 != 0)) {
    if (iVar1 == -1) {
      uVar2 = *(uint *)(param_1 + 8);
    }
    else {
      uVar2 = *(uint *)(iVar1 + 0x28);
    }
    if (param_2 == uVar2) {
      return iVar1;
    }
  }
  return 0;
}

