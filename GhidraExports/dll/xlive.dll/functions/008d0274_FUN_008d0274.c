// FUN_008d0274 at 008d0274

void FUN_008d0274(int param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = PTR_u_RetryStatus_xur_00a6988c;
  if (param_1 == 0) {
    uVar2 = FUN_008c49ac(*(undefined4 *)(DAT_00a7b650 + 4));
    iVar3 = FUN_0093c158(uVar2,puVar1,0,&param_1);
    if (-1 < iVar3) {
      *param_2 = 1;
      iVar3 = FUN_0093c4c9(*(undefined4 *)(DAT_00a7b650 + 4),0,param_1,DAT_00a7b654[0x16]);
      *(uint *)(DAT_00a7b650 + 0x78) = (uint)(-1 < iVar3);
    }
  }
  else {
    (**(code **)(*DAT_00a7b654 + 0x30))(0,0);
  }
  return;
}

