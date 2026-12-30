// FUN_00487e84 at 00487e84

void FUN_00487e84(void)

{
  char cVar1;
  int *_Memory;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  int *piVar8;
  int unaff_EBP;
  int *piVar9;
  
  FUN_005d811c();
  _Memory = *(int **)(unaff_EBP + 0xc);
  cVar1 = *(char *)((int)_Memory + 0x15);
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  if (cVar1 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (unaff_EBP + -0x2c),s_invalid_map_set<T>_iterator_00c5d460);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FID_conflict_runtime_error(unaff_EBP + -0x2c);
    *(undefined ***)(unaff_EBP + -0x54) = &PTR_FUN_00c6da84;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(unaff_EBP + -0x54,&DAT_00cb1d5c);
  }
  FUN_00487b1d();
  piVar7 = (int *)*_Memory;
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar9 = piVar7;
    if (*(char *)(_Memory[2] + 0x15) != '\0') goto LAB_00487efe;
    piVar8 = *(int **)(unaff_EBP + 0xc);
    piVar9 = (int *)piVar8[2];
    if (piVar8 == _Memory) goto LAB_00487efe;
    piVar7[1] = (int)piVar8;
    *piVar8 = *_Memory;
    piVar7 = piVar8;
    if (piVar8 != (int *)_Memory[2]) {
      piVar7 = (int *)piVar8[1];
      if (*(char *)((int)piVar9 + 0x15) == '\0') {
        piVar9[1] = (int)piVar7;
      }
      *piVar7 = (int)piVar9;
      piVar8[2] = _Memory[2];
      *(int **)(_Memory[2] + 4) = piVar8;
    }
    iVar2 = *(int *)(*(int *)(unaff_EBP + -0x10) + 4);
    if (*(int **)(iVar2 + 4) == _Memory) {
      *(int **)(iVar2 + 4) = piVar8;
    }
    else {
      puVar4 = (undefined4 *)_Memory[1];
      if ((int *)*puVar4 == _Memory) {
        *puVar4 = piVar8;
      }
      else {
        puVar4[2] = piVar8;
      }
    }
    piVar8[1] = _Memory[1];
    iVar2 = piVar8[5];
    *(char *)(piVar8 + 5) = (char)_Memory[5];
    *(char *)(_Memory + 5) = (char)iVar2;
  }
  else {
    piVar9 = (int *)_Memory[2];
LAB_00487efe:
    piVar7 = (int *)_Memory[1];
    if (*(char *)((int)piVar9 + 0x15) == '\0') {
      piVar9[1] = (int)piVar7;
    }
    iVar2 = *(int *)(unaff_EBP + -0x10);
    iVar3 = *(int *)(iVar2 + 4);
    if (*(int **)(iVar3 + 4) == _Memory) {
      *(int **)(iVar3 + 4) = piVar9;
    }
    else if ((int *)*piVar7 == _Memory) {
      *piVar7 = (int)piVar9;
    }
    else {
      piVar7[2] = (int)piVar9;
    }
    puVar4 = *(undefined4 **)(iVar2 + 4);
    if ((int *)*puVar4 == _Memory) {
      piVar8 = piVar7;
      if (*(char *)((int)piVar9 + 0x15) == '\0') {
        piVar5 = (int *)*piVar9;
        piVar8 = piVar9;
        while (piVar6 = piVar5, *(char *)((int)piVar6 + 0x15) == '\0') {
          piVar8 = piVar6;
          piVar5 = (int *)*piVar6;
        }
      }
      *puVar4 = piVar8;
    }
    iVar2 = *(int *)(*(int *)(unaff_EBP + -0x10) + 4);
    if (*(int **)(iVar2 + 8) == _Memory) {
      piVar8 = piVar7;
      if (*(char *)((int)piVar9 + 0x15) == '\0') {
        piVar5 = (int *)piVar9[2];
        piVar8 = piVar9;
        while (piVar6 = piVar5, *(char *)((int)piVar6 + 0x15) == '\0') {
          piVar8 = piVar6;
          piVar5 = (int *)piVar6[2];
        }
      }
      *(int **)(iVar2 + 8) = piVar8;
    }
  }
  if ((char)_Memory[5] != '\x01') {
LAB_004880db:
    _free(_Memory);
    iVar2 = *(int *)(*(int *)(unaff_EBP + -0x10) + 8);
    if (iVar2 != 0) {
      *(int *)(*(int *)(unaff_EBP + -0x10) + 8) = iVar2 + -1;
    }
    **(undefined4 **)(unaff_EBP + 8) = *(undefined4 *)(unaff_EBP + 0xc);
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return;
  }
LAB_0048808f:
  piVar8 = piVar7;
  if ((piVar9 == *(int **)(*(int *)(*(int *)(unaff_EBP + -0x10) + 4) + 4)) ||
     ((char)piVar9[5] != '\x01')) goto LAB_004880d7;
  piVar7 = (int *)*piVar8;
  if (piVar9 == piVar7) {
    piVar7 = (int *)piVar8[2];
    if ((char)piVar7[5] == '\0') {
      *(undefined1 *)(piVar7 + 5) = 1;
      *(undefined1 *)(piVar8 + 5) = 0;
      FUN_00829f7a(piVar8);
      piVar7 = (int *)piVar8[2];
    }
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      if ((*(char *)(*piVar7 + 0x14) != '\x01') || (*(char *)(piVar7[2] + 0x14) != '\x01')) {
        if (*(char *)(piVar7[2] + 0x14) == '\x01') {
          *(undefined1 *)(*piVar7 + 0x14) = 1;
          *(undefined1 *)(piVar7 + 5) = 0;
          FUN_00829fbc(piVar7);
          piVar7 = (int *)piVar8[2];
        }
        *(char *)(piVar7 + 5) = (char)piVar8[5];
        *(undefined1 *)(piVar8 + 5) = 1;
        *(undefined1 *)(piVar7[2] + 0x14) = 1;
        FUN_00829f7a(piVar8);
        goto LAB_004880d7;
      }
LAB_00488086:
      *(undefined1 *)(piVar7 + 5) = 0;
    }
  }
  else {
    if ((char)piVar7[5] == '\0') {
      *(undefined1 *)(piVar7 + 5) = 1;
      *(undefined1 *)(piVar8 + 5) = 0;
      FUN_00829fbc(piVar8);
      piVar7 = (int *)*piVar8;
    }
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      if ((*(char *)(piVar7[2] + 0x14) == '\x01') && (*(char *)(*piVar7 + 0x14) == '\x01'))
      goto LAB_00488086;
      if (*(char *)(*piVar7 + 0x14) == '\x01') {
        *(undefined1 *)(piVar7[2] + 0x14) = 1;
        *(undefined1 *)(piVar7 + 5) = 0;
        FUN_00829f7a(piVar7);
        piVar7 = (int *)*piVar8;
      }
      *(char *)(piVar7 + 5) = (char)piVar8[5];
      *(undefined1 *)(piVar8 + 5) = 1;
      *(undefined1 *)(*piVar7 + 0x14) = 1;
      FUN_00829fbc(piVar8);
LAB_004880d7:
      *(undefined1 *)(piVar9 + 5) = 1;
      goto LAB_004880db;
    }
  }
  piVar7 = (int *)piVar8[1];
  piVar9 = piVar8;
  goto LAB_0048808f;
}

