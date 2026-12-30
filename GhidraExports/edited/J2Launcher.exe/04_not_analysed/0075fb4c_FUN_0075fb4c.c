// FUN_0075fb4c at 0075fb4c

undefined4 FUN_0075fb4c(void)

{
  undefined4 uVar1;
  uint *_Memory;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  int *piVar4;
  
  FUN_005d811c();
  uVar3 = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (*(int *)(unaff_EBP + 8) == 0) {
    uVar1 = 1;
  }
  else {
    piVar4 = *(int **)(unaff_EBP + 0xc);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)(unaff_EBP + -0x10);
    }
    thunk_FUN_00797139(0xb,unaff_EBP + -0x18,4,unaff_EBP + -0x14);
    _Memory = operator_new(*(uint *)(unaff_EBP + -0x14));
    if (_Memory == (uint *)0x0) {
      uVar1 = 2;
    }
    else {
      iVar2 = thunk_FUN_00797139(0xb,_Memory,*(undefined4 *)(unaff_EBP + -0x14),unaff_EBP + -0x14);
      *piVar4 = iVar2;
      if (iVar2 == 0) {
        if (*_Memory != 0) {
          *(uint **)(unaff_EBP + -0x10) = _Memory + 1;
          do {
            FUN_00584f47();
            *(undefined4 *)(unaff_EBP + -4) = 0;
            FID_conflict__memcpy((void *)(unaff_EBP + -0x150),*(void **)(unaff_EBP + -0x10),0x11c);
            FUN_0075fb0c(unaff_EBP + -0x150);
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(unaff_EBP + -0x34),true,0);
            *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 0x11c;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *_Memory);
        }
        uVar1 = 0;
      }
      else {
        uVar1 = 3;
      }
      _free(_Memory);
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar1;
}

