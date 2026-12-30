// FUN_005d3ef0 at 005d3ef0

void FUN_005d3ef0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x30);
    iVar1 = local_4 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020;
  }
  puVar2 = (undefined4 *)(iVar1 + local_8);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_005d3a30(puVar2,param_1,param_2);
    *puVar2 = ThreadCmd_EffectParameter_Vec4::vftable;
    puVar2[6] = *param_3;
    puVar2[7] = param_3[1];
    puVar2[8] = param_3[2];
    puVar2[9] = param_3[3];
  }
  FUN_0056e870();
  return;
}

