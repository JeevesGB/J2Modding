// FUN_0076e78f at 0076e78f

int FUN_0076e78f(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  piVar1 = (int *)(param_1 + 0x50);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(param_1 + 0x34) != 0)) {
    if (param_2 != 0) {
      FUN_0076632a(10,0x1e,s___crypto_engine_eng_init_c_00c84a10,0x61);
    }
    iVar3 = (**(code **)(param_1 + 0x34))(param_1);
    if (param_2 != 0) {
      FUN_0076632a(9,0x1e,s___crypto_engine_eng_init_c_00c84a10,100);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar2 = FUN_00776bec(param_1,0);
  if (iVar2 == 0) {
    FUN_00762a94(0x26,0xbf,0x6a,s___crypto_engine_eng_init_c_00c84a10,0x72);
    return 0;
  }
  return iVar3;
}

