// FUN_008ff144 at 008ff144

uint FUN_008ff144(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    puVar1 = (uint *)(param_1 + (param_2 >> 1) * 4);
    if ((param_2 & 1) == 0) {
      uVar2 = puVar1[-1] + *puVar1 >> 1;
    }
    else {
      uVar2 = *puVar1;
    }
  }
  return uVar2;
}

