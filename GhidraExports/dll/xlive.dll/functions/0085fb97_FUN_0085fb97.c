// FUN_0085fb97 at 0085fb97

uint __thiscall FUN_0085fb97(int param_1,int param_2)

{
  int *in_EAX;
  uint uVar1;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 0xc) != 0) {
    in_EAX = (int *)(param_1 + 0x14);
    do {
      if ((in_EAX[-1] == *(int *)(param_2 + 0x10)) && (*in_EAX == *(int *)(param_2 + 0x14))) {
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
      uVar1 = uVar1 + 1;
      in_EAX = in_EAX + 0x103;
    } while (uVar1 < *(uint *)(param_1 + 0xc));
  }
  return (uint)in_EAX & 0xffffff00;
}

