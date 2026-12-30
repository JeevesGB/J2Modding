// FUN_0091a572 at 0091a572

int __thiscall FUN_0091a572(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0x44) != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x40);
    do {
      if (*param_2 == *(int *)*puVar2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x44));
  }
  return -1;
}

