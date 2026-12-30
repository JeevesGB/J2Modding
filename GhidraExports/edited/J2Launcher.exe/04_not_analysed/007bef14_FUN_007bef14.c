// FUN_007bef14 at 007bef14

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007bef14(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  if (param_1[0xd] == 0x1170) {
    if ((((int *)param_1[0x25] == (int *)0x0) || (piVar1 = *(int **)param_1[0x25], *piVar1 == 0)) ||
       (piVar1[1] == 0)) {
      param_1[0xd] = 0x1171;
    }
    else {
      param_1[0xd] = 0x1172;
    }
  }
  if (param_1[0xd] == 0x1171) {
    iVar4 = 0;
    if ((*(code **)(param_1[0x36] + 0x74) != (code *)0x0) &&
       (iVar4 = (**(code **)(param_1[0x36] + 0x74))(param_1,&local_8,&local_c), iVar4 < 0)) {
      param_1[6] = 4;
      return 0xffffffff;
    }
    param_1[6] = 1;
    if (iVar4 == 1) {
      if ((local_c == 0) || (local_8 == 0)) {
        iVar4 = 0;
        FUN_00762a94(0x14,0x97,0x6a,s___ssl_s3_clnt_c_00c8ac3c,0x8c1);
      }
      else {
        param_1[0xd] = 0x1171;
        iVar2 = FUN_007bde7d(param_1,local_8);
        if ((iVar2 == 0) || (iVar2 = FUN_007bdc97(param_1,local_c), iVar2 == 0)) {
          iVar4 = 0;
        }
      }
    }
    if (local_8 != 0) {
      FUN_00761bf4(local_8);
    }
    if (local_c != 0) {
      FUN_00762fb8(local_c);
    }
    if (iVar4 == 0) {
      if (*param_1 == 0x300) {
        *(undefined4 *)(param_1[0x16] + 0x354) = 0;
        FUN_007c277f(param_1,1,0x29);
        return 1;
      }
      *(undefined4 *)(param_1[0x16] + 0x354) = 2;
    }
    param_1[0xd] = 0x1172;
  }
  if (param_1[0xd] == 0x1172) {
    param_1[0xd] = 0x1173;
    if (*(int *)(param_1[0x16] + 0x354) == 2) {
      uVar3 = 0;
    }
    else {
      uVar3 = **(undefined4 **)param_1[0x25];
    }
    iVar4 = FUN_007c158c(param_1,uVar3);
    param_1[0x12] = 0;
    param_1[0x11] = iVar4;
  }
  uVar3 = FUN_007c1376(param_1,0x16);
  return uVar3;
}

