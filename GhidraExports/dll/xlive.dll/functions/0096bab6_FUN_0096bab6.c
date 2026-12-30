// FUN_0096bab6 at 0096bab6

void __thiscall FUN_0096bab6(int param_1,uint param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x21c) + -1;
  *(int *)(param_1 + 0x224) = iVar1;
  if ((int)param_2 <= iVar1) {
    do {
      puVar2 = (undefined2 *)
               ((param_2 & 0x1ff) * 0xc + *(int *)(param_1 + ((int)param_2 >> 9 & 0x7fU) * 4));
      uVar3 = param_2 + 1;
      *(uint *)(puVar2 + 4) = param_2 - 1;
      *puVar2 = 1;
      *(uint *)(puVar2 + 2) = uVar3;
      puVar2[1] = 0;
      param_2 = uVar3;
    } while ((int)uVar3 <= *(int *)(param_1 + 0x224));
  }
  *(undefined4 *)
   (*(int *)(param_1 + ((int)*(uint *)(param_1 + 0x224) >> 9 & 0x7fU) * 4) + 4 +
   (*(uint *)(param_1 + 0x224) & 0x1ff) * 0xc) = 0xffffffff;
  return;
}

