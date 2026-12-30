// FUN_00812440 at 00812440

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00812440(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  size_t sVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int *extraout_ECX;
  int unaff_EBP;
  uint _Size;
  
  FUN_005d811c();
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  FUN_004e4d5e();
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_00617100();
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_0080fd40();
  FUN_004e15ec();
  uVar2 = FUN_00807350();
  *(undefined4 *)(unaff_EBP + 0x10) = uVar2;
  FUN_004e15ec();
  uVar2 = FUN_00807810();
  *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
  FUN_004e15ec();
  FUN_00616ee0();
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_00616b60();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffee2bc;
  FUN_00616ee0();
  FUN_00810730();
  *(undefined1 *)(unaff_EBP + -4) = 7;
  FUN_0061e278();
  puVar3 = (undefined4 *)FUN_0080bc40();
  *(undefined4 *)(unaff_EBP + -0x24) = *puVar3;
  *(undefined4 *)(unaff_EBP + -0x20) = puVar3[1];
  *(undefined4 *)(unaff_EBP + -0x1c) = puVar3[2];
  FUN_004e15ec();
  iVar7 = *(int *)(unaff_EBP + -0x24);
  if (iVar7 == 1) {
    if (*(int *)(unaff_EBP + -0x20) == 0) {
      FUN_00807e30();
      FUN_00489380();
      puVar3 = (undefined4 *)*extraout_ECX;
      *(undefined1 *)(unaff_EBP + -4) = 9;
      (*(code *)*puVar3)();
      *(undefined1 *)(unaff_EBP + -4) = 7;
      if (*(int *)(unaff_EBP + -0x54e4) != 0) {
        _free(*(void **)(unaff_EBP + -0x54e4));
      }
      _memset(extraout_ECX + 0x6cf,0,0x30);
      FUN_004766db();
      _eh_vector_constructor_iterator_
                ((void *)(unaff_EBP + -0x18d4),0x30,0x21,(_func_void_void_ptr *)&DAT_00625c40,
                 FUN_0061ffa0);
      *(undefined1 *)(unaff_EBP + -4) = 10;
      _eh_vector_constructor_iterator_
                ((void *)(unaff_EBP + -0x12a4),0x30,0x21,(_func_void_void_ptr *)&DAT_00625c40,
                 FUN_0061ffa0);
      *(undefined1 *)(unaff_EBP + -4) = 0xb;
      _eh_vector_constructor_iterator_
                ((void *)(unaff_EBP + -0xc74),0x30,0x21,(_func_void_void_ptr *)&DAT_00625c40,
                 FUN_0061ffa0);
      FUN_00476741();
      FUN_00476741();
      FUN_00476741();
      FUN_00489380();
      puVar3 = (undefined4 *)*extraout_ECX;
      *(undefined1 *)(unaff_EBP + -4) = 0xd;
      (*(code *)*puVar3)();
      *(undefined1 *)(unaff_EBP + -4) = 0xc;
      if (*(int *)(unaff_EBP + -0xf504) != 0) {
        _free(*(void **)(unaff_EBP + -0xf504));
      }
      FUN_00616d20();
      *(undefined1 *)(unaff_EBP + -4) = 0xe;
      FUN_0080b030();
      FUN_0081f320();
      *(undefined1 *)(unaff_EBP + -4) = 0xf;
      uVar2 = FUN_0082a00d();
      *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffee2a0;
      FUN_004e1cbf(uVar2);
      FUN_008106c0();
      *(undefined1 *)(unaff_EBP + -4) = 0xe;
      FUN_0061e278();
      iVar7 = FUN_00616b60();
      *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffee2a0;
      FUN_00616ee0(iVar7 != 0);
      FUN_00810600();
      FUN_0080b3a0();
      *(undefined1 *)(unaff_EBP + -4) = 0x10;
      uVar2 = FUN_00616b60();
      *(undefined4 *)(unaff_EBP + -0x10) = uVar2;
      *(undefined1 *)(unaff_EBP + -4) = 0xe;
      FUN_0061e278();
      if (*(int *)(unaff_EBP + -0x10) == 0) {
        FUN_00489380();
        iVar7 = *extraout_ECX;
        *(undefined1 *)(unaff_EBP + -4) = 0x12;
        (**(code **)(iVar7 + 4))();
        *(undefined1 *)(unaff_EBP + -4) = 0xe;
        if (*(int *)(unaff_EBP + -0xccfc) != 0) {
          pvVar6 = *(void **)(unaff_EBP + -0xccfc);
          goto LAB_00812a79;
        }
      }
      else {
        FUN_00489380();
        iVar7 = *extraout_ECX;
        *(undefined1 *)(unaff_EBP + -4) = 0x11;
        (**(code **)(iVar7 + 8))();
        *(undefined1 *)(unaff_EBP + -4) = 0xe;
        if (*(int *)(unaff_EBP + -0x7cec) != 0) {
          pvVar6 = *(void **)(unaff_EBP + -0x7cec);
LAB_00812a79:
          _free(pvVar6);
        }
      }
      FUN_004e4eb5();
      *(undefined1 *)(unaff_EBP + -4) = 0xc;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 0xb;
      _eh_vector_destructor_iterator_((void *)(unaff_EBP + -0xc74),0x30,0x21,FUN_0061ffa0);
      *(undefined1 *)(unaff_EBP + -4) = 10;
      _eh_vector_destructor_iterator_((void *)(unaff_EBP + -0x12a4),0x30,0x21,FUN_0061ffa0);
      *(undefined1 *)(unaff_EBP + -4) = 7;
      _eh_vector_destructor_iterator_((void *)(unaff_EBP + -0x18d4),0x30,0x21,FUN_0061ffa0);
    }
    if (*(int *)(unaff_EBP + -0x20) == 1) {
      _eh_vector_constructor_iterator_
                ((void *)(unaff_EBP + -0xa04),0x30,0x14,(_func_void_void_ptr *)&DAT_00625c40,
                 FUN_0061ffa0);
      *(undefined1 *)(unaff_EBP + -4) = 0x13;
      _eh_vector_constructor_iterator_
                ((void *)(unaff_EBP + -0x1034),0x30,0x14,(_func_void_void_ptr *)&DAT_00625c40,
                 FUN_0061ffa0);
      sVar1 = *(short *)(*(int *)(unaff_EBP + 0xc) + 0x28);
      *(undefined1 *)(unaff_EBP + -4) = 0x14;
      if (sVar1 != 0) {
        uVar2 = FUN_00807e30();
        *(undefined4 *)(unaff_EBP + -0x10) = uVar2;
        FUN_004e4eda();
        _sscanf(*(char **)(unaff_EBP + -0x10),&DAT_00c60c80);
        FUN_004e4eb5();
      }
      *(undefined1 *)(unaff_EBP + -4) = 0x13;
      _eh_vector_destructor_iterator_((void *)(unaff_EBP + -0x1034),0x30,0x14,FUN_0061ffa0);
      *(undefined1 *)(unaff_EBP + -4) = 7;
      _eh_vector_destructor_iterator_((void *)(unaff_EBP + -0xa04),0x30,0x14,FUN_0061ffa0);
    }
    if (*(int *)(unaff_EBP + -0x20) == 2) {
      pcVar4 = (char *)FUN_00807e30();
      iVar7 = _strcmp(pcVar4,&DAT_00c69934);
      if (iVar7 != 0) goto LAB_00812f3f;
      FUN_006167c0();
    }
    if (*(int *)(unaff_EBP + -0x20) == 3) {
      FUN_006167c0();
    }
    if (*(int *)(unaff_EBP + -0x20) == 4) {
      FUN_00807e30();
      FUN_005d8620();
      FUN_00489380();
      iVar7 = *extraout_ECX;
      *(undefined1 *)(unaff_EBP + -4) = 0x15;
      (**(code **)(iVar7 + 4))();
      *(undefined1 *)(unaff_EBP + -4) = 7;
      if (*(int *)(unaff_EBP + -0x2cdc) == 0) goto LAB_00812f3f;
      _free(*(void **)(unaff_EBP + -0x2cdc));
    }
    if (*(int *)(unaff_EBP + -0x20) == 5) {
      pcVar4 = (char *)FUN_00807e30();
      iVar7 = _strcmp(pcVar4,s_corrupt_00c922dc);
      if (iVar7 == 0) {
        FUN_00489380();
        iVar7 = *extraout_ECX;
        *(undefined1 *)(unaff_EBP + -4) = 0x16;
        (**(code **)(iVar7 + 4))();
        *(undefined1 *)(unaff_EBP + -4) = 7;
        if (*(int *)(unaff_EBP + -0x40e0) != 0) {
          _free(*(void **)(unaff_EBP + -0x40e0));
        }
        sVar5 = _strlen((char *)(extraout_ECX + 0x3c9));
        if (sVar5 == 0) {
          (**(code **)(*extraout_ECX + 8))();
          FUN_004e1cbf();
          *(undefined1 *)(unaff_EBP + -4) = 0x17;
          FUN_0082a00d();
          FUN_004e1cbf();
LAB_00812ebc:
          *(undefined4 *)(unaff_EBP + -0x14) = 1;
          *(undefined1 *)(unaff_EBP + -4) = 7;
          FUN_0061e278();
          goto LAB_008130cb;
        }
      }
      else {
        iVar7 = _strcmp(pcVar4,s_always_00c86cb0);
        if (iVar7 == 0) {
          FUN_00489380();
          iVar7 = *extraout_ECX;
          *(undefined1 *)(unaff_EBP + -4) = 0x18;
          (**(code **)(iVar7 + 4))();
          *(undefined1 *)(unaff_EBP + -4) = 7;
          if (*(int *)(unaff_EBP + -0x68e8) != 0) {
            _free(*(void **)(unaff_EBP + -0x68e8));
          }
          sVar5 = _strlen((char *)(extraout_ECX + 0x3c9));
          if (sVar5 == 0) {
            (**(code **)(*extraout_ECX + 8))();
            FUN_004e1cbf();
            *(undefined1 *)(unaff_EBP + -4) = 0x19;
            FUN_0082a00d();
            FUN_004e1cbf();
            goto LAB_00812ebc;
          }
          *(undefined1 **)(unaff_EBP + -0x10) = &stack0xfffee2b4;
          FUN_00616ee0();
          FUN_00810660();
        }
        else {
          iVar7 = _strcmp(pcVar4,s_never_00c92514);
          if (iVar7 == 0) {
            FUN_00489380();
            iVar7 = *extraout_ECX;
            *(undefined1 *)(unaff_EBP + -4) = 0x1a;
            (**(code **)(iVar7 + 4))();
            *(undefined1 *)(unaff_EBP + -4) = 7;
            if (*(int *)(unaff_EBP + -0x90f0) != 0) {
              _free(*(void **)(unaff_EBP + -0x90f0));
            }
            extraout_ECX[0x710] = 1;
          }
          else {
            iVar7 = _strcmp(pcVar4,s_ignore_00c92564);
            if (iVar7 != 0) {
              FUN_00489380();
              iVar7 = *extraout_ECX;
              *(undefined1 *)(unaff_EBP + -4) = 0x1c;
              (**(code **)(iVar7 + 4))();
              *(undefined1 *)(unaff_EBP + -4) = 7;
              if (*(int *)(unaff_EBP + -0xe100) != 0) {
                _free(*(void **)(unaff_EBP + -0xe100));
              }
              FUN_004e1cbf();
              *(undefined1 *)(unaff_EBP + -4) = 0x1d;
              FUN_0082a00d();
              FUN_004e1cbf();
              goto LAB_00812ebc;
            }
            FUN_00489380();
            iVar7 = *extraout_ECX;
            *(undefined1 *)(unaff_EBP + -4) = 0x1b;
            (**(code **)(iVar7 + 4))();
            *(undefined1 *)(unaff_EBP + -4) = 7;
            if (*(int *)(unaff_EBP + -0xb8f8) != 0) {
              _free(*(void **)(unaff_EBP + -0xb8f8));
            }
            extraout_ECX[0x710] = 1;
            extraout_ECX[0x711] = 1;
            DAT_00a0b6a0 = 1;
          }
        }
      }
    }
    else if (((*(int *)(unaff_EBP + -0x20) == 6) &&
             (pcVar4 = (char *)FUN_00807e30(), pcVar4 != (char *)0x0)) &&
            (iVar7 = _strcmp(pcVar4,&DAT_00c69934), iVar7 == 0)) {
      DAT_00a0b6a4 = 1;
      DAT_00a0b6a5 = 1;
      FUN_00489380();
      iVar7 = *extraout_ECX;
      *(undefined1 *)(unaff_EBP + -4) = 0x1e;
      (**(code **)(iVar7 + 4))();
      *(undefined1 *)(unaff_EBP + -4) = 7;
      if (*(int *)(unaff_EBP + -0x10908) != 0) {
        _free(*(void **)(unaff_EBP + -0x10908));
      }
    }
  }
  else if (iVar7 == 2) {
    if (*(int *)(unaff_EBP + -0x20) == 0) {
      FUN_004e4eb5();
    }
    if (*(int *)(unaff_EBP + -0x20) == 1) {
      pcVar4 = (char *)FUN_00807e30();
      sVar5 = _strlen(pcVar4);
      _Size = sVar5 >> 1;
      pvVar6 = operator_new(_Size);
      *(void **)(unaff_EBP + -0x10) = pvVar6;
      FUN_004766db();
      pvVar6 = operator_new(_Size);
      _memset(pvVar6,0,_Size);
      FID_conflict__memcpy(pvVar6,*(void **)(unaff_EBP + 0x18),0x10);
      FID_conflict__memcpy
                ((void *)((int)pvVar6 + 0x10),(void *)(*(int *)(unaff_EBP + 0x18) + 0x10),0x10);
      FID_conflict__memcpy
                ((void *)((int)pvVar6 + 0x20),(void *)(*(int *)(unaff_EBP + 0x18) + 0x20),0x10);
      iVar7 = _memcmp(pvVar6,*(void **)(unaff_EBP + -0x10),0x30);
      if (iVar7 != 0) {
        *(undefined4 *)extraout_ECX[5] = 0x2a;
        *(undefined4 *)extraout_ECX[6] = 0;
        FUN_00489380();
        iVar7 = *extraout_ECX;
        *(undefined1 *)(unaff_EBP + -4) = 0x1f;
        (**(code **)(iVar7 + 8))();
        *(undefined1 *)(unaff_EBP + -4) = 7;
        if (*(int *)(unaff_EBP + -0x18d8) != 0) {
          _free(*(void **)(unaff_EBP + -0x18d8));
        }
        _free(*(void **)(unaff_EBP + -0x10));
        _free(pvVar6);
        FUN_004e1cbf();
        *(undefined1 *)(unaff_EBP + -4) = 0x20;
        FUN_0082a00d();
        FUN_004e1cbf();
        goto LAB_00812ebc;
      }
      FUN_00489380();
      puVar3 = (undefined4 *)*extraout_ECX;
      *(undefined1 *)(unaff_EBP + -4) = 0x21;
      (*(code *)*puVar3)();
      *(undefined1 *)(unaff_EBP + -4) = 7;
      if (*(int *)(unaff_EBP + -0xa4f4) != 0) {
        _free(*(void **)(unaff_EBP + -0xa4f4));
      }
      _free(*(void **)(unaff_EBP + -0x10));
      _free(pvVar6);
      FUN_004e4eb5();
    }
  }
  else if (iVar7 == 4) {
    if (*(int *)(unaff_EBP + -0x20) == 1) {
      if (*(int *)(unaff_EBP + 0x10) == 0) {
        FUN_004e1cbf();
      }
      else {
        FUN_0082a00d();
        FUN_00812200();
        FUN_00809d30();
        if (*(int *)(unaff_EBP + -0x18) != 0) {
          FUN_0082a00d();
          FUN_00812440();
          *(undefined1 *)(unaff_EBP + -4) = 0x22;
          FUN_0082a00d();
          *(undefined1 **)(unaff_EBP + 0xc) = &stack0xfffee2b4;
          FUN_004e1cbf();
          FUN_00617770();
          FUN_0061e278();
          *(undefined1 *)(unaff_EBP + -4) = 7;
          FUN_0061e278();
        }
        FUN_004e1d86();
      }
      *(undefined4 *)(unaff_EBP + -0x14) = 1;
      goto LAB_008130cb;
    }
    if (*(int *)(unaff_EBP + -0x20) == 2) {
      (**(code **)*extraout_ECX)();
    }
  }
LAB_00812f3f:
  sVar1 = *(short *)(*(int *)(unaff_EBP + 0xc) + 0x30);
  FUN_004e15ec();
  if (sVar1 != 0) {
    FUN_004e15ec();
    while( true ) {
      iVar7 = FUN_0082a00d();
      iVar8 = FUN_0082a00d();
      if (iVar8 <= iVar7) break;
      FUN_0082a00d();
      FUN_00808910();
      FUN_004e4eb5();
    }
  }
  FUN_00809d30();
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    FUN_0082a00d();
    FUN_00812440();
    *(undefined1 *)(unaff_EBP + -4) = 0x23;
    FUN_0082a00d();
    *(undefined1 **)(unaff_EBP + 0xc) = &stack0xfffee2b4;
    FUN_004e1cbf();
    FUN_00617770();
    FUN_0061e278();
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_0061e278();
  }
  iVar7 = FUN_0082a00d();
  if ((iVar7 == 0) && (*(int *)(unaff_EBP + -0x18) != 0)) {
    FUN_0082a00d();
    FUN_00812440();
    *(undefined1 *)(unaff_EBP + -4) = 0x24;
    FUN_0082a00d();
    *(undefined1 **)(unaff_EBP + 0xc) = &stack0xfffee2b4;
    FUN_004e1cbf();
    FUN_00617770();
    FUN_0061e278();
    *(undefined1 *)(unaff_EBP + -4) = 7;
    FUN_0061e278();
  }
  FUN_004e1d86();
  *(undefined4 *)(unaff_EBP + -0x14) = 1;
LAB_008130cb:
  *(undefined1 *)(unaff_EBP + -4) = 6;
  FUN_00616a70();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_0061e278();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0061e278();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + 8);
}

