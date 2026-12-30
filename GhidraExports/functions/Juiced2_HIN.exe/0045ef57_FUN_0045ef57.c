// FUN_0045ef57 at 0045ef57

undefined4 FUN_0045ef57(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int *unaff_ESI;
  int *unaff_EDI;
  
  if (*unaff_EDI == *unaff_ESI) {
    bVar1 = FUN_00457aa6((float *)(unaff_ESI + 1),(float *)(unaff_EDI + 1));
    if (CONCAT31(extraout_var,bVar1) == 0) {
      bVar1 = FUN_00457aa6((float *)(unaff_ESI + 4),(float *)(unaff_EDI + 4));
      if (CONCAT31(extraout_var_00,bVar1) == 0) {
        bVar1 = FUN_00457aa6((float *)(unaff_ESI + 7),(float *)(unaff_EDI + 7));
        if ((((((CONCAT31(extraout_var_01,bVar1) == 0) &&
               ((float)unaff_EDI[10] == (float)unaff_ESI[10])) &&
              ((float)unaff_EDI[0xb] == (float)unaff_ESI[0xb])) &&
             (((float)unaff_EDI[0xc] == (float)unaff_ESI[0xc] &&
              ((float)unaff_EDI[0xd] == (float)unaff_ESI[0xd])))) &&
            (((float)unaff_EDI[0xe] == (float)unaff_ESI[0xe] &&
             (((float)unaff_EDI[0xf] == (float)unaff_ESI[0xf] &&
              ((float)unaff_EDI[0x10] == (float)unaff_ESI[0x10])))))) &&
           ((float)unaff_EDI[0x11] == (float)unaff_ESI[0x11])) {
          return 1;
        }
      }
    }
  }
  return 0;
}

