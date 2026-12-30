// FUN_007a8f27 at 007a8f27

undefined4 FUN_007a8f27(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *_Memory;
  char *pcVar4;
  undefined1 local_2c [20];
  uint local_18;
  uint local_8;
  
  uVar2 = FUN_0046f664(&DAT_00c606bc);
  iVar3 = (*DAT_00cc74e6)(uVar2);
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = FUN_0046f664(&DAT_00c8a658);
    puVar1 = PTR_FUN_00cc74e2;
    DAT_00a30344 = (*(code *)PTR_FUN_00cc74e2)(iVar3,uVar2);
    uVar2 = 0;
    if (DAT_00a30344 != 0) {
      uVar2 = FUN_0046f664(&DAT_00c8a634);
      DAT_00ad2a00 = (code *)(*(code *)puVar1)(iVar3,uVar2);
      FUN_007ac280();
      FUN_007b0b50();
      uVar2 = 1;
      DAT_00c10530 = 1;
      (*DAT_00cc7632)(local_2c);
      if ((1 < local_18) && (DAT_00ad2a00 != (code *)0x0)) {
        local_8 = 0;
        iVar3 = (*DAT_00ad2a00)(0,&local_8);
        if ((iVar3 == 0) &&
           ((iVar3 = (*DAT_00cc7492)(), iVar3 == 0x7a &&
            (_Memory = _malloc(local_8), _Memory != (void *)0x0)))) {
          iVar3 = (*DAT_00ad2a00)(_Memory,&local_8);
          if ((iVar3 != 0) && (0x17 < local_8)) {
            pcVar4 = (char *)((int)_Memory + 8);
            do {
              if ((*(int *)(pcVar4 + -4) == 0) && (*pcVar4 != '\0')) {
                DAT_00c10530 = 1;
              }
              local_8 = local_8 - 0x18;
              pcVar4 = pcVar4 + 0x18;
            } while (0x17 < local_8);
          }
          _free(_Memory);
        }
      }
      iVar3 = FUN_00475555(0);
      DAT_00a3034c = (uint)(iVar3 != 0);
    }
  }
  return uVar2;
}

