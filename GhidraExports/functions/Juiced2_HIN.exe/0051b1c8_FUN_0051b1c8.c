// FUN_0051b1c8 at 0051b1c8

bool __fastcall FUN_0051b1c8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  
  if ((DAT_007992bc == 0) || (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x28) == 0)) {
    uVar1 = param_3 + param_1 * 4;
    bVar2 = (1 << ((byte)uVar1 & 0x1f) & *(uint *)(param_2 + 0x7f8 + (uVar1 >> 5) * 4)) != 0;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

