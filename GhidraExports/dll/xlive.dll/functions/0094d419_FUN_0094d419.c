// FUN_0094d419 at 0094d419

void __thiscall FUN_0094d419(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_4;
  *param_4 = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0x46fffe00;
    local_8 = 0x46fffe00;
    iVar2 = FUN_0094bc6a(&param_4);
    if ((-1 < iVar2) && (0 < param_3)) {
      FUN_0091d1a8(*(undefined4 *)(param_1 + 0x54),(int)param_4 + param_2 * 2,param_3,0x20,0,
                   &local_14);
      uVar3 = FUN_0055efa6();
      *puVar1 = uVar3;
    }
  }
  return;
}

