// FUN_0096d22f at 0096d22f

int FUN_0096d22f(short *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 == (short *)0x0) || (*param_1 == 0)) {
    iVar1 = -0x7fcfffee;
  }
  else {
    iVar1 = FUN_0093e4e1(&local_8,param_1);
    if (-1 < iVar1) {
      iVar1 = FUN_0096ce15(local_8);
      if (-1 < iVar1) {
        puVar2 = (undefined4 *)FUN_00967702(local_8);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = -0x7fcfffed;
        }
        else {
          puVar3 = param_2;
          for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = 0;
            puVar3 = puVar3 + 1;
          }
          param_2[6] = puVar2[3];
          param_2[5] = puVar2[2];
          param_2[8] = puVar2[1];
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *puVar2;
          }
          iVar1 = 0;
        }
      }
    }
  }
  FUN_0093e496(local_8);
  return iVar1;
}

