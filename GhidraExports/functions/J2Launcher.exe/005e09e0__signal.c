// _signal at 005e09e0

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _signal
   
   Library: Visual Studio 2003 Release */

void __cdecl _signal(int param_1)

{
  int iVar1;
  void *_Dst;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_stack_00000008;
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00c6d978;
  uStack_c = 0x5e09ec;
  if ((in_stack_00000008 != 4) && (in_stack_00000008 != 3)) {
    if ((param_1 == 2) || (((param_1 == 0x15 || (param_1 == 0x16)) || (param_1 == 0xf)))) {
      __lock(0);
      local_8 = (undefined *)0x0;
      if (((param_1 == 2) || (param_1 == 0x15)) && (DAT_00a120c8 == 0)) {
        iVar1 = (*DAT_00cc768a)(&LAB_005e0923,1);
        if (iVar1 != 1) {
          puVar4 = (undefined4 *)FUN_005dcc3d();
          uVar3 = (*DAT_00cc7492)();
          *puVar4 = uVar3;
          __local_unwind2(local_14,0xffffffff);
          goto LAB_005e0b26;
        }
        DAT_00a120c8 = 1;
      }
      if (param_1 == 2) {
        DAT_00a120b8 = in_stack_00000008;
      }
      else if (param_1 == 0xf) {
        DAT_00a120c4 = in_stack_00000008;
      }
      else if (param_1 == 0x15) {
        DAT_00a120bc = in_stack_00000008;
      }
      else if (param_1 == 0x16) {
        DAT_00a120c0 = in_stack_00000008;
      }
      local_8 = (undefined *)0xffffffff;
      FUN_005e0b78();
      return;
    }
    if (((param_1 == 8) || (param_1 == 4)) || (param_1 == 0xb)) {
      iVar1 = FUN_005db121();
      if (*(undefined **)(iVar1 + 0x54) == &DAT_00ae9b88) {
        _Dst = _malloc(DAT_00ae9c08);
        *(void **)(iVar1 + 0x54) = _Dst;
        if (_Dst == (void *)0x0) goto LAB_005e0b26;
        FID_conflict__memcpy(_Dst,&DAT_00ae9b88,DAT_00ae9c08);
      }
      uVar2 = siglookup();
      if (uVar2 != 0) {
        do {
          if (*(int *)(uVar2 + 4) != param_1) {
            return;
          }
          *(int *)(uVar2 + 8) = in_stack_00000008;
          uVar2 = uVar2 + 0xc;
        } while (uVar2 < (uint)(*(int *)(iVar1 + 0x54) + DAT_00ae9c0c * 0xc));
        return;
      }
    }
  }
LAB_005e0b26:
  puVar4 = (undefined4 *)FUN_005dcc34();
  *puVar4 = 0x16;
  return;
}

