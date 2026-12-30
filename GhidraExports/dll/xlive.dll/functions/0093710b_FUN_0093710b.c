// FUN_0093710b at 0093710b

bool FUN_0093710b(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 != 0) {
    iVar1 = FUN_0093eb31(param_1,DAT_00ab613c);
    if (iVar1 != 0) {
      iVar1 = FUN_0093e5b3(iVar1,&param_1);
      if (-1 < iVar1) {
        bVar2 = ((byte)*(undefined4 *)(param_1 + 8) & 2) == 2;
      }
    }
  }
  return bVar2;
}

