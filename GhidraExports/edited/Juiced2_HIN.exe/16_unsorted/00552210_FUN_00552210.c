// FUN_00552210 at 00552210

void FUN_00552210(void)

{
  int iVar1;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  if (*(int *)(unaff_ESI + 0x110) != 0) {
    puStack_18 = &local_c;
    iVar1 = (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x84))("throb");
    if (iVar1 != 0) {
      FUN_004320d2();
      return;
    }
    (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x14))(uStack_14,uStack_10,0xf,0xf,&puStack_18);
    (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x58))(*unaff_EDI,48000);
    (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x50))
              (*unaff_EDI,*(undefined4 *)(unaff_ESI + 0x118));
    (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x6c))(*unaff_EDI,1);
    (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x28))(*unaff_EDI);
  }
  return;
}

