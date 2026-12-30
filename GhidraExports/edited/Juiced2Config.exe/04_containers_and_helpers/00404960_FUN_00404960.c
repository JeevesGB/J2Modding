// FUN_00404960 at 00404960

void __cdecl FUN_00404960(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint *local_8;
  uint *local_4;
  
  iVar2 = (int)param_2 - (int)param_1;
  do {
    iVar2 = iVar2 >> 2;
    if (iVar2 < 0x21) {
LAB_004049e3:
      if (1 < iVar2) {
        FUN_00403a90(param_1,param_2);
      }
      return;
    }
    if (param_3 < 1) {
      if (0x20 < iVar2) {
        if (4 < (int)((int)param_2 - (int)param_1 & 0xfffffffcU)) {
          FUN_00403a40((int)param_1,(int)param_2);
        }
        FUN_00404360(param_1,(int)param_2);
        return;
      }
      goto LAB_004049e3;
    }
    FUN_00403cb0(&local_8,param_1,param_2);
    puVar1 = local_4;
    param_3 = param_3 / 2 + (param_3 / 2) / 2;
    if ((int)((int)local_8 - (int)param_1 & 0xfffffffcU) <
        (int)((int)param_2 - (int)local_4 & 0xfffffffcU)) {
      FUN_00404960(param_1,local_8,param_3);
      param_1 = puVar1;
    }
    else {
      FUN_00404960(local_4,param_2,param_3);
      param_2 = local_8;
    }
    iVar2 = (int)param_2 - (int)param_1;
  } while( true );
}

