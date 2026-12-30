// FUN_00937dc2 at 00937dc2

void __thiscall FUN_00937dc2(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) | 4;
  }
  else {
    *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) & 0xfffffffb;
  }
  for (iVar1 = *(int *)(param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    FUN_00937dc2(param_2);
  }
  return;
}

