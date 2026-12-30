// FUN_004dda7f at 004dda7f

undefined4 __fastcall FUN_004dda7f(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *local_8;
  
  if (param_1[4] != 0) {
    iVar1 = 4;
    bVar4 = true;
    piVar2 = param_1;
    piVar3 = &DAT_004522cc;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *piVar2 == *piVar3;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      local_8 = param_1;
      iVar1 = DirectSoundCreate8(param_1,&local_8,0);
      if (-1 < iVar1) {
        (**(code **)(*local_8 + 8))(local_8);
        return 1;
      }
    }
  }
  return 0;
}

