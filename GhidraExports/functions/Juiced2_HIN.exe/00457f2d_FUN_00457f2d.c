// FUN_00457f2d at 00457f2d

undefined4 FUN_00457f2d(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  if ((*(short *)(unaff_EDI + (uint)(*(uint *)(unaff_EDI + 4) < *(uint *)(unaff_EDI + 8)) * 2) ==
       *(short *)(unaff_ESI + (uint)(*(uint *)(unaff_ESI + 4) < *(uint *)(unaff_ESI + 8)) * 2)) &&
     (*(short *)(unaff_EDI + 0xc +
                (uint)(*(uint *)(unaff_EDI + 0x10) < *(uint *)(unaff_EDI + 0x14)) * 2) ==
      *(short *)(unaff_ESI + 0xc +
                (uint)(*(uint *)(unaff_ESI + 0x10) < *(uint *)(unaff_ESI + 0x14)) * 2))) {
    bVar1 = FUN_00457aa6((float *)(unaff_ESI + 0x18),(float *)(unaff_EDI + 0x18));
    if (CONCAT31(extraout_var,bVar1) == 0) {
      bVar1 = FUN_00457aa6((float *)(unaff_ESI + 0x24),(float *)(unaff_EDI + 0x24));
      if (CONCAT31(extraout_var_00,bVar1) == 0) {
        bVar1 = FUN_00457aa6((float *)(unaff_ESI + 0x30),(float *)(unaff_EDI + 0x30));
        if (CONCAT31(extraout_var_01,bVar1) == 0) {
          bVar1 = FUN_00457aa6((float *)(unaff_ESI + 0x3c),(float *)(unaff_EDI + 0x3c));
          if ((CONCAT31(extraout_var_02,bVar1) == 0) &&
             (*(int *)(unaff_EDI + 0x48 +
                      (uint)(*(uint *)(unaff_EDI + 0x50) < *(uint *)(unaff_EDI + 0x54)) * 4) ==
              *(int *)(unaff_ESI + 0x48 +
                      (uint)(*(uint *)(unaff_ESI + 0x50) < *(uint *)(unaff_ESI + 0x54)) * 4))) {
            iVar2 = FUN_00457c03((float *)(unaff_ESI + 0x58),(float *)(unaff_EDI + 0x58));
            if (((iVar2 != 0) &&
                (((*(float *)(unaff_EDI + 0x68) == *(float *)(unaff_ESI + 0x68) &&
                  (*(int *)(unaff_EDI + 0x6c) == *(int *)(unaff_ESI + 0x6c))) &&
                 (*(int *)(unaff_EDI + 0x70) == *(int *)(unaff_ESI + 0x70))))) &&
               ((*(char *)(unaff_EDI + 0x80) == *(char *)(unaff_ESI + 0x80) &&
                (*(float *)(unaff_EDI + 0x74) == *(float *)(unaff_ESI + 0x74))))) {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

