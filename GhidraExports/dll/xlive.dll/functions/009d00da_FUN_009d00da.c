// FUN_009d00da at 009d00da

int __thiscall FUN_009d00da(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    iVar2 = 0;
  }
  else if (((*(int *)(param_1 + 0xc) == 0) || (uVar1 = *(uint *)(param_1 + 0x14), param_2 < uVar1))
          || (*(int *)(param_1 + 0x10) + uVar1 <= param_2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_2 - *(uint *)(param_1 + 0x14)) * 0x18 + *(int *)(param_1 + 0xc);
  }
  return iVar2;
}

