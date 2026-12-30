// FUN_00521be0 at 00521be0

void __fastcall
FUN_00521be0(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 *param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = param_3;
  param_3[4] = param_6;
  param_3[7] = param_7;
  param_3[1] = param_4;
  param_3[5] = param_1;
  param_3[6] = param_2;
  param_3[0x4a] = param_5;
  param_3[0x4b] = 0;
  param_3[0x4c] = 0;
  param_3[0x4d] = 0;
  param_3[0x4e] = 0;
  param_3[0x4f] = 0;
  param_6 = 0;
  if ((param_1 == 0) && (param_2 == 0)) {
    puVar4 = *(undefined4 **)(DAT_007a08e8 + 0x28);
  }
  else {
    puVar4 = (undefined4 *)*param_8;
  }
  (**(code **)*puVar4)(&param_7,param_5,0);
  piVar2 = (int *)FUN_0042a213();
  param_3 = (undefined4 *)CONCAT13(*piVar2 == 0,param_3._0_3_);
  if (param_7 != 0) {
    FUN_0056f0d0();
  }
  if (param_3._3_1_ != '\0') {
    FUN_004320d2();
  }
  iVar3 = FUN_00637a30(&param_6,puVar1,(int *)&param_3);
  if (iVar3 == 0) {
    FUN_004320d2();
  }
  iVar3 = (**(code **)*param_3)(0);
  if (iVar3 == 0) {
    FUN_004320d2();
  }
  FUN_0056f0d0();
  if (param_6 != 0) {
    FUN_0056f0d0();
  }
  return;
}

