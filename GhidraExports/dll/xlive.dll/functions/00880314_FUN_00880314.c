// FUN_00880314 at 00880314

undefined2 * __thiscall FUN_00880314(int param_1,uint param_2)

{
  ushort *puVar1;
  undefined2 *puVar2;
  short *psVar3;
  
  puVar1 = *(ushort **)(param_1 + 0x44);
  puVar2 = &DAT_00402c3c;
  if ((puVar1 != (ushort *)0x0) && (*(int *)(puVar1 + 1) != 0)) {
    psVar3 = (short *)(*(int *)(puVar1 + 1) + param_2 * 6);
    if ((*psVar3 != 0) && (param_2 <= *puVar1)) {
      puVar2 = *(undefined2 **)(psVar3 + 1);
    }
  }
  return puVar2;
}

