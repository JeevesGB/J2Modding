// FUN_00407f61 at 00407f61

void __thiscall FUN_00407f61(void *this,float param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  char *unaff_ESI;
  float fVar2;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00407d47(this,(int)unaff_ESI);
  fVar2 = (param_1 - 0.5) + 0.5;
  fVar2 = fVar2 - (float)(int)fVar2;
  if (fVar2 == 0.0) goto LAB_00408051;
  FUN_006d2b02();
  FUN_00570730(extraout_ECX,local_2c,"%f");
  FUN_005701c0(local_2c,local_2c,3);
  iVar1 = (**(code **)(*(int *)*DAT_007a08e8 + 8))(fVar2);
  if (iVar1 == 1) {
LAB_00408043:
    local_2c[1] = 0x2c;
  }
  else {
    iVar1 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
    if (iVar1 == 2) goto LAB_00408043;
    iVar1 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
    if (iVar1 == 4) goto LAB_00408043;
  }
  FUN_005700f0(unaff_ESI,local_2c + 1);
LAB_00408051:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

