// FUN_00584bb0 at 00584bb0

void __fastcall FUN_00584bb0(int param_1)

{
  uint in_EAX;
  ushort *puVar1;
  
  if (in_EAX == *(ushort *)(param_1 + 0x38)) {
    FUN_00584a90();
    if (**(int **)(param_1 + 8) != 0) {
      Ordinal_56(*(int **)(param_1 + 8) + 1);
      **(undefined4 **)(param_1 + 8) = 0;
      return;
    }
  }
  else {
    puVar1 = (ushort *)FUN_00581cb0(param_1,(short)in_EAX);
    if (puVar1 != *(ushort **)(param_1 + 0x5dc)) {
      FUN_00581c00(puVar1,0);
    }
  }
  return;
}

