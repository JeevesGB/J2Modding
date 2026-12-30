// FUN_00585604 at 00585604

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00585604(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int unaff_EBP;
  char *pcVar7;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(unaff_EBP + 8) == 0) {
    uVar3 = 0;
  }
  else {
    cVar2 = FUN_00584c5f();
    *(char *)(unaff_EBP + -0x18) = cVar2;
    while (cVar2 != '\0') {
      uVar3 = FUN_00489380(unaff_EBP + -0x1650,&DAT_00c66b64,(int)cVar2);
      iVar4 = (*DAT_00cc75d2)(uVar3,unaff_EBP + -0x24c,0x100,unaff_EBP + -0x1c,0,0,0,0);
      if (*(int *)(unaff_EBP + -0x250) != 0) {
        _free(*(void **)(unaff_EBP + -0x250));
      }
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      if (iVar4 != 0) {
        if (*(int *)(unaff_EBP + 0xc) == 0) {
LAB_005856f0:
          bVar1 = false;
        }
        else {
          iVar4 = FUN_005854d1(unaff_EBP + -0x70,unaff_EBP + -0x24c);
          *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) | 1;
          *(undefined4 *)(unaff_EBP + -4) = 0;
          iVar5 = FUN_005854d1(unaff_EBP + -0x54,*(undefined4 *)(unaff_EBP + 0xc));
          *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) | 2;
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            pcVar7 = (char *)(iVar4 + 4);
          }
          else {
            pcVar7 = *(char **)(iVar4 + 4);
          }
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcVar6 = (char *)(iVar5 + 4);
          }
          else {
            pcVar6 = *(char **)(iVar5 + 4);
          }
          iVar4 = __stricmp(pcVar6,pcVar7);
          if (iVar4 != 0) goto LAB_005856f0;
          bVar1 = true;
        }
        if ((*(byte *)(unaff_EBP + -0x10) & 2) != 0) {
          *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffd;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(unaff_EBP + -0x54),true,0);
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        if ((*(byte *)(unaff_EBP + -0x10) & 1) != 0) {
          *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(unaff_EBP + -0x70),true,0);
        }
        if (bVar1) {
          *(undefined4 *)(unaff_EBP + -0x14) = 1;
        }
        if (*(int *)(unaff_EBP + 0x10) == *(int *)(unaff_EBP + -0x1c)) {
          *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) | 2;
        }
      }
      iVar4 = FUN_00584cff(*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xcc,unaff_EBP + -0x14c,
                           unaff_EBP + -0x10c);
      if (iVar4 != 0) {
        if (*(int *)(unaff_EBP + 0x14) == 0) {
LAB_005857c4:
          bVar1 = false;
        }
        else {
          iVar4 = FUN_005851f4(unaff_EBP + -0x8c,unaff_EBP + -0xcc);
          *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) | 4;
          *(undefined4 *)(unaff_EBP + -4) = 1;
          iVar5 = FUN_005851f4(unaff_EBP + -0x38,*(undefined4 *)(unaff_EBP + 0x14));
          *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) | 8;
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            pcVar7 = (char *)(iVar4 + 4);
          }
          else {
            pcVar7 = *(char **)(iVar4 + 4);
          }
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcVar6 = (char *)(iVar5 + 4);
          }
          else {
            pcVar6 = *(char **)(iVar5 + 4);
          }
          iVar4 = __stricmp(pcVar6,pcVar7);
          if (iVar4 != 0) goto LAB_005857c4;
          bVar1 = true;
        }
        if ((*(byte *)(unaff_EBP + -0x10) & 8) != 0) {
          *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffff7;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(unaff_EBP + -0x38),true,0);
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        if ((*(byte *)(unaff_EBP + -0x10) & 4) != 0) {
          *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffb;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(unaff_EBP + -0x8c),true,0);
        }
        if (bVar1) {
          *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) | 4;
        }
        if ((*(int *)(unaff_EBP + 0x18) != 0) &&
           (iVar4 = __stricmp(*(char **)(unaff_EBP + 0x18),(char *)(unaff_EBP + -0x14c)), iVar4 == 0
           )) {
          *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) | 8;
        }
        if ((*(int *)(unaff_EBP + 0x1c) != 0) &&
           (iVar4 = __stricmp(*(char **)(unaff_EBP + 0x1c),(char *)(unaff_EBP + -0x10c)), iVar4 == 0
           )) {
          *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) | 0x10;
        }
      }
      if (*(int *)(unaff_EBP + -0x14) != 0) {
        FUN_005855c4(unaff_EBP + -0x18);
      }
      cVar2 = FUN_00584ce8(*(undefined4 *)(unaff_EBP + -0x18));
      *(char *)(unaff_EBP + -0x18) = cVar2;
    }
    uVar3 = 1;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}

