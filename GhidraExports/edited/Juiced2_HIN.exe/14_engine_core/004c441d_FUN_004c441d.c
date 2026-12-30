// FUN_004c441d at 004c441d

void FUN_004c441d(void)

{
  bool bVar1;
  bool bVar2;
  int in_EAX;
  undefined3 extraout_var;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_c;
  
  bVar1 = false;
  if (DAT_0079880c != in_EAX) {
    DAT_0079880c = in_EAX;
    bVar2 = FUN_004c6e86();
    if (CONCAT31(extraout_var,bVar2) != 0) {
      DAT_007a946c = DAT_0079880c;
      FUN_004c4632();
    }
    iVar6 = DAT_007a92a0;
    if (DAT_0079880c == 0) {
      for (; iVar6 != DAT_007a92a4; iVar6 = iVar6 + 0x277c) {
        if (*(int *)(iVar6 + 0x58) != -1) {
          iVar3 = *(int *)(iVar6 + 0x58) * 0x78 + 4 + DAT_007992b8;
          if (iVar3 == 0) {
LAB_004c4545:
            bVar2 = false;
          }
          else {
            bVar1 = true;
            local_c = 0;
            if (((**(int **)(iVar3 + 8) != 0) ||
                (iVar3 = FUN_004c6fea((uint)*(ushort *)(iVar6 + 4)), iVar3 != 0)) ||
               (*(int *)(iVar6 + 100) != 0)) goto LAB_004c4545;
            bVar2 = true;
          }
          if ((bVar1) && (bVar1 = false, local_c != 0)) {
            FUN_0056f0d0();
            local_c = 0;
          }
          if (bVar2) {
            piVar4 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x10408,0x10,0,0,piVar4);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              *puVar5 = 0xffffffff;
              puVar5[1] = 0;
            }
            *(undefined4 **)(iVar6 + 100) = puVar5;
            FUN_004c2646(6,(int)puVar5,0x10408,FUN_004c3c46);
          }
        }
      }
    }
    else if (DAT_0079880c == 1) {
      for (; iVar6 != DAT_007a92a4; iVar6 = iVar6 + 0x277c) {
        iVar3 = FUN_004c6fea((uint)*(ushort *)(iVar6 + 4));
        if ((iVar3 == 0) && (*(int *)(iVar6 + 100) != 0)) {
          FUN_004c266c((void *)0x6);
          FUN_0056e3b0(*(int *)(iVar6 + 100));
          *(undefined4 *)(iVar6 + 100) = 0;
        }
      }
    }
    else {
      iVar6 = DAT_007a92f8;
      if (DAT_0079880c == 4) {
        for (; iVar6 != DAT_007a92fc; iVar6 = iVar6 + 0xb8) {
          iVar3 = FUN_004c777d();
          if ((iVar3 == 0) && (*(int *)(iVar6 + 0xac) != 0)) {
            FUN_004f6fc5(DAT_007992b4,*(int **)(iVar6 + 8),1,1);
          }
        }
      }
    }
  }
  return;
}

