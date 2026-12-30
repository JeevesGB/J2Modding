// FUN_0057bde0 at 0057bde0

int FUN_0057bde0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  undefined4 local_40 [3];
  char cStack_34;
  
  iVar1 = param_1;
  uVar5 = param_2;
  if ((*(int *)(param_1 + 8) == 2) && (*(int *)(param_1 + 0xc) == 0)) {
    FUN_0057dd90(param_1,3);
    uVar5 = param_2;
    iVar2 = FUN_0057d540(iVar1,param_2);
    if (iVar2 == 0) goto LAB_0057be11;
    FUN_0057dd90(iVar1,2);
  }
  if (*(int *)(iVar1 + 8) == 3) {
    iVar2 = FUN_0057d540(iVar1,uVar5);
    if (iVar2 != 0) {
      if (iVar2 != -0xc) {
        return iVar2;
      }
      return -0x7ffff6fc;
    }
LAB_0057be11:
    *(undefined4 *)(iVar1 + 0xc) = 0xff;
    return 0;
  }
  if (*(int *)(iVar1 + 0xc) != 0xda) {
    if (*(int *)(iVar1 + 0xc) == 0x10) goto LAB_0057bfc1;
    iVar2 = FUN_0057b630(iVar1);
    if (iVar2 == 0) {
      if (*(char *)(unaff_ESI + 0xf) != '\x02') {
        return -0x7fffeffc;
      }
      *(undefined4 *)(iVar1 + 0xc) = 0xcd;
      return 0;
    }
    puVar6 = local_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    FUN_0057b470(iVar1,local_40);
    if (cStack_34 != ' ') {
      if (cStack_34 == '\x11') {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        return -0x7ffff6ff;
      }
      if (cStack_34 == '\x02') {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        return -0x7ffff6fe;
      }
      goto LAB_0057bfc1;
    }
  }
  iVar2 = FUN_0057b5b0(iVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
    while ((((((*(char *)(iVar2 + unaff_ESI) != '\0' || (*(char *)(iVar2 + 1 + unaff_ESI) != -1)) ||
              (*(char *)(iVar2 + 2 + unaff_ESI) != -1)) ||
             (((*(char *)(iVar2 + 3 + unaff_ESI) != -1 || (*(char *)(iVar2 + 4 + unaff_ESI) != -1))
              || ((*(char *)(iVar2 + 5 + unaff_ESI) != -1 ||
                  ((*(char *)(iVar2 + 6 + unaff_ESI) != -1 ||
                   (*(char *)(iVar2 + 7 + unaff_ESI) != -1)))))))) ||
            (*(char *)(iVar2 + 8 + unaff_ESI) != -1)) ||
           (((*(char *)(iVar2 + 9 + unaff_ESI) != -1 || (*(char *)(iVar2 + 10 + unaff_ESI) != -1))
            || (*(char *)(iVar2 + 0xb + unaff_ESI) != '\0'))))) {
      iVar2 = iVar2 + 1;
      if (0x92f < iVar2) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        return -0x7ffff700;
      }
    }
    FUN_005d7900();
    puVar3 = (uint *)(unaff_ESI + 0xc);
    iVar2 = (int)&DAT_00ad2ae0 - (int)puVar3;
    iVar4 = 0x249;
    do {
      *puVar3 = *puVar3 ^ *(uint *)(iVar2 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (*(char *)(unaff_ESI + 0xf) != '\x02') {
      return -0x7fffeffc;
    }
    *(undefined4 *)(iVar1 + 0xc) = 0xda;
    return 0;
  }
  puVar6 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  if (*(int *)(iVar1 + 8) == 1) {
    FUN_0057e5c0(iVar1,local_40);
  }
  else if (*(int *)(iVar1 + 8) == 2) {
    FUN_0057de90(iVar1,local_40);
  }
  else {
    FUN_0057cf20(iVar1,local_40);
  }
LAB_0057bfc1:
  param_1 = 0;
  iVar4 = FUN_0057b700(&param_1);
  iVar2 = param_1;
  if (((iVar4 == 0) && (0 < param_1)) && (iVar4 = FUN_0057b770(iVar1,0x930), iVar4 == 0)) {
    iVar4 = FUN_0057b540(iVar1);
    if (iVar4 == 0) {
      FUN_0057b770(iVar1,iVar2);
      *(undefined4 *)(iVar1 + 0xc) = 0x10;
      return 0;
    }
    FUN_0057b770(iVar1,iVar2);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return -0x7ffff6fd;
}

