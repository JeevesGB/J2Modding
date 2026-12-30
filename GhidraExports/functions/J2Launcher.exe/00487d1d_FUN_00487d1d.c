// FUN_00487d1d at 00487d1d

void FUN_00487d1d(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int extraout_ECX;
  int *piVar5;
  int unaff_EBP;
  int *piVar6;
  
  FUN_005d811c();
  if (0x1ffffffd < *(uint *)(extraout_ECX + 8)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (unaff_EBP + -0x28),s_map_set<T>_too_long_00c5d44c);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FID_conflict_runtime_error(unaff_EBP + -0x28);
    *(undefined ***)(unaff_EBP + -0x50) = &PTR_FUN_00c6da78;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(unaff_EBP + -0x50,&DAT_00cb1cd8);
  }
  piVar4 = *(int **)(unaff_EBP + 0x10);
  piVar2 = (int *)FUN_0082a20b(*(undefined4 *)(extraout_ECX + 4),piVar4,
                               *(undefined4 *)(extraout_ECX + 4),*(undefined4 *)(unaff_EBP + 0x14),0
                              );
  *(int *)(extraout_ECX + 8) = *(int *)(extraout_ECX + 8) + 1;
  piVar6 = piVar2;
  if (piVar4 == *(int **)(extraout_ECX + 4)) {
    (*(int **)(extraout_ECX + 4))[1] = (int)piVar2;
    **(int **)(extraout_ECX + 4) = (int)piVar2;
    iVar3 = *(int *)(extraout_ECX + 4);
  }
  else {
    if (*(char *)(unaff_EBP + 0xc) != '\0') {
      *piVar4 = (int)piVar2;
      if (piVar4 == (int *)**(int **)(extraout_ECX + 4)) {
        **(int **)(extraout_ECX + 4) = (int)piVar2;
      }
      goto LAB_00487e58;
    }
    piVar4[2] = (int)piVar2;
    iVar3 = *(int *)(extraout_ECX + 4);
    if (piVar4 != *(int **)(iVar3 + 8)) goto LAB_00487e58;
  }
  *(int **)(iVar3 + 8) = piVar2;
LAB_00487e58:
  do {
    while( true ) {
      piVar4 = piVar6 + 1;
      if (*(char *)(*piVar4 + 0x14) != '\0') {
        ExceptionList = *(void **)(unaff_EBP + -0xc);
        *(undefined1 *)(*(int *)(*(int *)(extraout_ECX + 4) + 4) + 0x14) = 1;
        **(int **)(unaff_EBP + 8) = (int)piVar2;
        return;
      }
      piVar1 = (int *)*piVar4;
      piVar5 = *(int **)piVar1[1];
      if (piVar1 != piVar5) break;
      piVar5 = *(int **)(piVar1[1] + 8);
      if ((char)piVar5[5] == '\0') {
LAB_00487dda:
        *(undefined1 *)(*piVar4 + 0x14) = 1;
        *(undefined1 *)(piVar5 + 5) = 1;
        *(undefined1 *)(*(int *)(*piVar4 + 4) + 0x14) = 0;
        piVar6 = *(int **)(*piVar4 + 4);
      }
      else {
        if (piVar6 == (int *)piVar1[2]) {
          FUN_00829f7a(piVar1);
          piVar6 = piVar1;
        }
        *(undefined1 *)(piVar6[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x14) = 0;
        FUN_00829fbc(*(undefined4 *)(piVar6[1] + 4));
      }
    }
    if ((char)piVar5[5] == '\0') goto LAB_00487dda;
    if (piVar6 == (int *)*piVar1) {
      FUN_00829fbc(piVar1);
      piVar6 = piVar1;
    }
    *(undefined1 *)(piVar6[1] + 0x14) = 1;
    *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x14) = 0;
    FUN_00829f7a(*(undefined4 *)(piVar6[1] + 4));
  } while( true );
}

