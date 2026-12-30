// FUN_00852c24 at 00852c24

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff63 : 0x00852dee */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall FUN_00852c24(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  errno_t eVar6;
  undefined4 *puVar7;
  int unaff_EBX;
  wchar_t *_Dst;
  wchar_t *_Src;
  int *piVar8;
  undefined4 in_stack_ffffff60;
  int iStack_98;
  int *local_94;
  undefined **local_90;
  undefined4 *local_8c;
  undefined1 auStack_88 [32];
  undefined **ppuStack_68;
  int *piStack_64;
  undefined1 auStack_60 [40];
  wchar_t local_38 [18];
  void *pvStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d334e;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&iStack_98;
  ExceptionList = &local_c;
  local_94 = (int *)param_1[0x40];
  local_90 = (undefined **)param_1[0x41];
  local_8c = param_1;
  iVar5 = (**(code **)(*(int *)param_1[0x2d] + 0x10))
                    (local_38,param_1 + 0x52,DAT_00a647e0 ^ (uint)&stack0xffffff58);
  if (-1 < iVar5) {
    iVar5 = 0;
    _Src = local_38;
    _Dst = (wchar_t *)(param_1 + 0x42);
    do {
      iVar2 = *(int *)(_Src + -4);
      iVar3 = *(int *)(_Src + -2);
      *(int *)(_Dst + -4) = iVar2;
      *(int *)(_Dst + -2) = iVar3;
      if (iVar2 == 0 && iVar3 == 0) {
        memset(_Dst,0,0x40);
      }
      else {
        eVar6 = wcscpy_s(_Dst,0x20,_Src);
        if (eVar6 != 0) goto LAB_00852f34;
      }
      iVar5 = iVar5 + 1;
      _Src = _Src + 0x14;
      _Dst = _Dst + 0x24;
    } while (iVar5 < 1);
    if ((param_1[0x40] != unaff_EBX) || (param_1[0x41] != iStack_98)) {
      iStack_98 = *(int *)param_1[0x89];
      while( true ) {
        iVar2 = iStack_98;
        iVar5 = param_1[0x89];
        if (param_1 == (undefined4 *)0xfffffde0) {
          _invalid_parameter_noinfo();
        }
        piVar4 = local_94;
        if (iVar2 == iVar5) break;
        if (param_1 == (undefined4 *)0xfffffde0) {
          _invalid_parameter_noinfo();
        }
        if (iVar2 == param_1[0x89]) {
          _invalid_parameter_noinfo();
        }
        ppuStack_68 = Ref<class_TSConnection,class_IByteSource>::vftable;
        piStack_64 = *(int **)(iVar2 + 0x14);
        auStack_60[0] = 0;
        if (piStack_64 != (int *)0x0) {
          (**(code **)*piStack_64)(auStack_60);
        }
        local_c = (void *)0x0;
        FUN_00847501(0,&DAT_004365b0);
        local_c = (void *)0xffffffff;
        ppuStack_68 = Ref<class_TSConnection,class_IByteSource>::vftable;
        if (piStack_64 != (int *)0x0) {
          (**(code **)(*piStack_64 + 4))(auStack_60);
        }
        FUN_00851453();
      }
      if (local_94[0x54] != 0) {
        piVar1 = local_94 + 0x40;
        local_94 = piVar1;
        piVar8 = piVar4 + 0x68;
        if ((char)((uint)in_stack_ffffff60 >> 0x18) != '\0') {
          if (*piVar8 != 0) {
            FUN_0085e069();
            iVar5 = *piVar8;
            *piVar8 = 0;
            if (iVar5 != 0) {
              (**(code **)(*(int *)(iVar5 + 0x18) + 4))(piVar4 + 0x69);
            }
          }
          if (*piVar1 != 0 || piVar4[0x41] != 0) {
            puVar7 = (undefined4 *)FUN_00862cee(0xf0);
            local_c = (void *)0x1;
            if (puVar7 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)0x0;
            }
            else {
              FUN_0085defe();
              puVar7[0x3a] = 0;
              *puVar7 = RefCountedXAlloc<class_TransactionLog>::vftable;
              puVar7[6] = RefCountedXAlloc<class_TransactionLog>::vftable;
            }
            local_c = (void *)0xffffffff;
            local_90 = Ref<class_TransactionLog,class_IPumpable>::vftable;
            auStack_88[0] = 0;
            local_8c = puVar7;
            if (puVar7 != (undefined4 *)0x0) {
              (**(code **)puVar7[6])(auStack_88);
            }
            local_c = (void *)0x2;
            if (local_8c == (undefined4 *)0x0) goto LAB_00852f34;
            iVar5 = FUN_0085db61(0);
            if (iVar5 < 0) {
              local_c = (void *)0xffffffff;
              local_90 = Ref<class_TransactionLog,class_IPumpable>::vftable;
              if (local_8c != (undefined4 *)0x0) {
                (**(code **)(local_8c[6] + 4))(auStack_88);
              }
              goto LAB_00852f34;
            }
            iVar5 = *piVar8;
            *piVar8 = (int)local_8c;
            if (local_8c != (undefined4 *)0x0) {
              (**(code **)local_8c[6])(piVar4 + 0x69);
            }
            if (iVar5 != 0) {
              (**(code **)(*(int *)(iVar5 + 0x18) + 4))(piVar4 + 0x69);
            }
            local_c = (void *)0xffffffff;
            local_90 = Ref<class_TransactionLog,class_IPumpable>::vftable;
            if (local_8c != (undefined4 *)0x0) {
              (**(code **)(local_8c[6] + 4))(auStack_88);
            }
          }
        }
        local_94 = local_94 + 0x12;
      }
    }
  }
LAB_00852f34:
  ExceptionList = pvStack_14;
  FUN_0045228a();
  return;
}

