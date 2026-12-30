// FUN_009b48c4 at 009b48c4

undefined4 __fastcall FUN_009b48c4(int param_1)

{
  ushort *puVar1;
  int iVar2;
  undefined4 local_1c;
  undefined2 local_16;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  while( true ) {
    puVar1 = *(ushort **)(param_1 + 0x21c);
    if (puVar1 == (ushort *)0x0) {
      return 1;
    }
    FUN_009ba411((uint)*puVar1 + *(int *)(puVar1 + (0x22 - (uint)*(byte *)((int)puVar1 + 3)) * 4));
    FUN_009ba51e(local_c,local_16);
    iVar2 = FUN_009b2788();
    if (iVar2 != *(int *)(param_1 + 0x228)) break;
    FUN_009b9fe6();
    iVar2 = FUN_009b2f55(local_1c,(int)puVar1 - ((uint)*(byte *)((int)puVar1 + 3) * 8 + 0x30),puVar1
                         ,&local_1c,local_8);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}

