// FUN_00691e50 at 00691e50

void FUN_00691e50(void)

{
  undefined4 *puVar1;
  int *in_EAX;
  int iVar2;
  uint unaff_ESI;
  
  FUN_00692f90(unaff_ESI);
  iVar2 = in_EAX[1] - *in_EAX;
  while ((uint)(iVar2 / 0x130) < unaff_ESI) {
    puVar1 = (undefined4 *)in_EAX[1];
    in_EAX[1] = (int)(puVar1 + 0x4c);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[0x49] = 0;
      puVar1[0x4a] = 0;
      puVar1[0x4b] = 0;
      DAT_007a0fc4 = DAT_007a0fc4 + 1;
      *(undefined1 *)(puVar1 + 1) = 0;
      *(undefined1 *)(puVar1 + 0x19) = 0;
      *(undefined1 *)(puVar1 + 0x31) = 0;
      *puVar1 = 0;
    }
    iVar2 = in_EAX[1] - *in_EAX;
  }
  return;
}

