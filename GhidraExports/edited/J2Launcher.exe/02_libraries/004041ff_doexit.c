// doexit at 004041ff

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2005 Release */

void __cdecl doexit(void)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  thunk_FUN_00cfe320(&DAT_0043e9b0,0xc);
  thunk_FUN_0103e00b(8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (DAT_00441be4 != 1) {
    _DAT_00441be0 = 1;
    DAT_00441bdc = *(undefined1 *)(unaff_EBP + 0x10);
    if (*(int *)(unaff_EBP + 0xc) == 0) {
      uVar1 = __decode_pointer(DAT_00443488);
      uVar2 = __decode_pointer(DAT_00443484);
      *(undefined4 *)(unaff_EBP + -0x1c) = uVar2;
      if (uVar1 != 0) {
        while (*(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + -4,
              uVar1 <= *(uint *)(unaff_EBP + -0x1c)) {
          if ((code *)**(undefined4 **)(unaff_EBP + -0x1c) != (code *)0x0) {
            (*(code *)**(undefined4 **)(unaff_EBP + -0x1c))();
          }
        }
      }
      __initterm(&DAT_0040d248);
    }
    __initterm(&DAT_0040d254);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  FUN_004042b8();
  if (*(int *)(unaff_EBP + 0x10) == 0) {
    DAT_00441be4 = 1;
    thunk_FUN_00e1a003(8);
    ___crtExitProcess(*(int *)(unaff_EBP + 8));
    if (*(int *)(unaff_EBP + 0x10) != 0) {
      thunk_FUN_00e1a003(8);
    }
    return;
  }
  FUN_00405415();
  return;
}

