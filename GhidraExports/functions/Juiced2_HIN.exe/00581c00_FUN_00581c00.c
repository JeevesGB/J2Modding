// FUN_00581c00 at 00581c00

void FUN_00581c00(ushort *param_1,undefined4 param_2)

{
  int unaff_EDI;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 != *(ushort **)(unaff_EDI + 0x5dc)) {
    if (*(int *)(unaff_EDI + 0x34) == 0) {
      FUN_0057e830(*(int *)(unaff_EDI + 0xc),(int)(param_1 + 0x1c));
    }
    local_10 = 0;
    local_14 = 0;
    local_c = 0;
    FUN_00581fe0(unaff_EDI,*param_1,(undefined4 *)(param_1 + 0x80),&local_14,param_2);
    FUN_00586d90();
    if (*(code **)(unaff_EDI + 0x5a8) != (code *)0x0) {
      (**(code **)(unaff_EDI + 0x5a8))(*param_1,*(undefined4 *)(unaff_EDI + 0x5ac));
    }
    FUN_00588d00(unaff_EDI + 0x5d8,(int *)param_1,(int *)(param_1 + 0x110));
    FUN_00582410();
  }
  return;
}

