// FUN_0075fed3 at 0075fed3

undefined8 FUN_0075fed3(void)

{
  size_t *psVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  long lVar10;
  size_t sVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int unaff_EBP;
  uint uVar15;
  
  uVar5 = FUN_0075fdfb();
  *(undefined4 *)(unaff_EBP + -4) = uVar5;
  *(undefined4 *)(unaff_EBP + -0x10) = 0xf;
  if (((*(int *)(unaff_EBP + 0x1c) == 0) || (*(int *)(unaff_EBP + 0x18) != 0)) &&
     ((psVar1 = *(size_t **)(unaff_EBP + 0x24), psVar1 == (size_t *)0x0 ||
      ((*psVar1 == 0 || (*(int *)(unaff_EBP + 0x20) != 0)))))) {
    if (*(int *)(unaff_EBP + 8) == 0) {
      uVar5 = 2;
      goto LAB_0075ff22;
    }
    if (*(int *)(unaff_EBP + 0x10) == 0) {
      uVar5 = 8;
      goto LAB_0075ff22;
    }
    if (*(int *)(unaff_EBP + 0x14) == 0) {
      uVar5 = 9;
      goto LAB_0075ff22;
    }
    if (*psVar1 != 0) {
      _memset(*(void **)(unaff_EBP + 0x20),0,*psVar1);
    }
    if (*(undefined4 **)(unaff_EBP + 0x28) != (undefined4 *)0x0) {
      **(undefined4 **)(unaff_EBP + 0x28) = 0;
    }
    iVar6 = (*DAT_00a2db18)(1,unaff_EBP + -0x5b4);
    if (iVar6 != 0) {
      uVar7 = (*DAT_00a2db14)();
      uVar5 = 3;
LAB_0075ff68:
      FUN_0075fd9f();
      goto LAB_00760228;
    }
    if (*(int *)(unaff_EBP + -4) == 0) {
      iVar6 = (*DAT_00a2db1c)(*(undefined4 *)(unaff_EBP + 8));
      if (iVar6 != 0) goto LAB_0075ffb9;
      uVar7 = (*DAT_00a2db14)();
      uVar5 = 5;
LAB_007601d1:
      (*DAT_00a2db2c)();
      goto LAB_0075ff68;
    }
    uVar5 = FUN_0075fdba();
    iVar6 = (*DAT_00a2db1c)(uVar5);
    if (iVar6 == 0) {
      uVar7 = (*DAT_00a2db14)();
      uVar5 = 4;
      goto LAB_007601d1;
    }
LAB_0075ffb9:
    iVar8 = (*DAT_00a2db34)(2,1,6);
    *(int *)(unaff_EBP + -8) = iVar8;
    if (iVar8 == -1) {
      uVar7 = (*DAT_00a2db14)();
      uVar5 = 6;
      goto LAB_007601d1;
    }
    *(undefined2 *)(unaff_EBP + -0x20) = 2;
    uVar5 = (*DAT_00a2db3c)(*(undefined4 *)**(undefined4 **)(iVar6 + 0xc));
    uVar5 = (*DAT_00a2db38)(uVar5);
    *(undefined4 *)(unaff_EBP + -0x1c) = uVar5;
    if (*(int *)(unaff_EBP + -4) == 0) {
      lVar10 = *(long *)(unaff_EBP + 0xc);
    }
    else {
      pcVar9 = _strrchr(*(char **)(unaff_EBP + -4),0x3a);
      if (pcVar9 == (char *)0x0) {
        lVar10 = 0x50;
      }
      else {
        lVar10 = _atol(pcVar9 + 1);
      }
    }
    uVar4 = (*DAT_00a2db10)(lVar10);
    *(undefined2 *)(unaff_EBP + -0x1e) = uVar4;
    iVar6 = (*DAT_00a2db28)(iVar8,unaff_EBP + -0x20,0x10);
    if (iVar6 != 0) {
      uVar7 = (*DAT_00a2db14)();
      uVar5 = 7;
LAB_007601e7:
      (*DAT_00a2db30)(*(undefined4 *)(unaff_EBP + -8));
      (*DAT_00a2db2c)();
      FUN_0075fd9f();
      goto LAB_00760228;
    }
    iVar6 = *(int *)(unaff_EBP + 0x1c);
    if (iVar6 == 0) {
      FUN_005d8620((char *)(unaff_EBP + -0x424),&DAT_00c6cba4);
    }
    else {
      _sprintf((char *)(unaff_EBP + -0x424),s_Content_length___d_Content_type__00c7d71c,iVar6,
               s_binary_00c7d744);
    }
    if (*(int *)(unaff_EBP + -4) == 0) {
      _sprintf((char *)(unaff_EBP + -0x224),s__s___s_HTTP_1_0_Accept______Host_00c7d6a0,
               *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14),
               *(undefined4 *)(unaff_EBP + 8),s_http_req_00c7d710,unaff_EBP + -0x424);
    }
    else {
      _sprintf((char *)(unaff_EBP + -0x224),s__s_http____s__d__s_HTTP_1_0_User_00c7d6dc,
               *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 8),
               *(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x14));
    }
    sVar11 = _strlen((char *)(unaff_EBP + -0x224));
    iVar12 = (*DAT_00a2db24)(iVar8,unaff_EBP + -0x224,sVar11,0);
    if ((iVar12 == -1) ||
       ((iVar6 != 0 &&
        (iVar6 = (*DAT_00a2db24)(iVar8,*(undefined4 *)(unaff_EBP + 0x18),iVar6,0), iVar6 == -1)))) {
      uVar7 = (*DAT_00a2db14)();
      uVar5 = 10;
      goto LAB_007601e7;
    }
    uVar15 = 0;
    do {
      _memset((void *)(unaff_EBP + -0x224),0,0x200);
      uVar13 = (*DAT_00a2db20)(*(undefined4 *)(unaff_EBP + -8),unaff_EBP + -0x224,0x1ff,0);
      if (uVar13 == 0xffffffff) {
        uVar7 = (*DAT_00a2db14)();
        uVar5 = 0xb;
        goto LAB_007601e7;
      }
      if ((0 < (int)uVar13) && (uVar15 < **(uint **)(unaff_EBP + 0x24))) {
        uVar14 = **(uint **)(unaff_EBP + 0x24) - uVar15;
        if (uVar13 <= uVar14) {
          uVar14 = uVar13;
        }
        FID_conflict__memcpy
                  ((void *)(*(int *)(unaff_EBP + 0x20) + uVar15),(void *)(unaff_EBP + -0x224),uVar14
                  );
        uVar14 = **(int **)(unaff_EBP + 0x24) - uVar15;
        if (uVar13 <= uVar14) {
          uVar14 = uVar13;
        }
        uVar15 = uVar15 + uVar14;
      }
    } while (uVar13 != 0);
    puVar2 = *(uint **)(unaff_EBP + 0x24);
    *puVar2 = uVar15;
    puVar3 = *(undefined4 **)(unaff_EBP + 0x28);
    if (((puVar3 != (undefined4 *)0x0) && (*puVar3 = 0, *puVar2 != 0)) &&
       (iVar6 = _sscanf(*(char **)(unaff_EBP + 0x20),s_HTTP__d__d__d___A_Za_z0_9___00c7d684,
                        unaff_EBP + -0xc,unaff_EBP + -0x24,unaff_EBP + -4,unaff_EBP + -0x15b4),
       iVar6 == 4)) {
      *puVar3 = *(undefined4 *)(unaff_EBP + -4);
    }
    iVar6 = (*DAT_00a2db30)(*(undefined4 *)(unaff_EBP + -8));
    if (iVar6 != 0) {
      uVar7 = (*DAT_00a2db14)();
      uVar5 = 0xc;
      goto LAB_007601d1;
    }
    iVar6 = (*DAT_00a2db2c)();
    if (iVar6 != 0) {
      uVar7 = (*DAT_00a2db14)();
      uVar5 = 0xd;
      goto LAB_0075ff68;
    }
    uVar5 = 0xe;
    FUN_0075fd9f();
  }
  else {
    uVar5 = 1;
LAB_0075ff22:
    FUN_0075fd9f();
  }
  uVar7 = 0;
LAB_00760228:
  return CONCAT44(uVar7,uVar5);
}

