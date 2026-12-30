// FUN_0082f812 at 0082f812

void __thiscall FUN_0082f812(int param_1,uint param_2)

{
  sbyte sVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar2 = FUN_0082f39c(uVar3 + (param_2 >> 5));
      if ((param_2 & 0x1f) != 0) {
        uVar4 = FUN_0082f39c(uVar3 + 1 + (param_2 >> 5));
        sVar1 = (sbyte)(param_2 & 0x1f);
        iVar2 = ((uint)((ulonglong)uVar4 >> 0x20) >> sVar1) + ((int)uVar4 << (0x20U - sVar1 & 0x1f))
        ;
      }
      FUN_0082f417(uVar3,iVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  return;
}

