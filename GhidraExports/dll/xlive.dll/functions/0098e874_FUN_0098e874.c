// FUN_0098e874 at 0098e874

int __fastcall FUN_0098e874(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_14;
  int local_10;
  undefined4 *local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_8 = (undefined4 *)0x0;
  cVar1 = FUN_00986f95();
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x14) == '\0')) {
    iVar2 = FUN_009870f1(0);
    if ((*(char *)(param_1 + 0x1e) != '\0') &&
       (local_10 = FUN_00999acc(param_1,&local_8), -1 < local_10)) {
      *(undefined1 *)(param_1 + 0x1e) = 0;
    }
    cVar1 = FUN_00986f95();
    if ((cVar1 != '\0') && (iVar3 = thunk_FUN_005453b2(), iVar3 == 0)) {
      FUN_0098e5cb(0xfffe07d1,1,0,0);
      if ((*(char *)(param_1 + 0x1d) != '\0') && ((-1 < local_10 && (local_8 == (undefined4 *)0x0)))
         ) {
        local_8 = (undefined4 *)FUN_00543191(0x10);
        if (local_8 == (undefined4 *)0x0) {
          local_8 = (undefined4 *)0x0;
        }
        else {
          *local_8 = 0;
          local_8[1] = 0;
          local_8[2] = 0;
          local_8[3] = 0;
        }
        if (local_8 == (undefined4 *)0x0) {
          local_14 = -0x7ff8fff2;
          goto LAB_0098e9fd;
        }
        local_14 = FUN_0099f1e0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
        if (local_14 < 0) goto LAB_0098e9fd;
        *(undefined1 *)(param_1 + 0x1d) = 0;
      }
      cVar1 = FUN_00986f95();
      if ((cVar1 != '\0') && (iVar3 = thunk_FUN_005453b2(), iVar3 == 0)) {
        if (iVar2 != 0) {
          uVar4 = 0;
          if (local_8 != (undefined4 *)0x0) {
            uVar4 = FUN_0099f0eb(iVar2);
          }
          FUN_0098e5cb(iVar2,1,uVar4,0);
        }
        if ((-1 < local_10) && (local_8 != (undefined4 *)0x0)) {
          local_10 = 0;
          iVar3 = FUN_0099f0d0();
          if (0 < iVar3) {
            do {
              piVar5 = (int *)FUN_0099f17a(local_10);
              if (iVar2 != *piVar5) {
                cVar1 = FUN_00986f95();
                if ((cVar1 == '\0') || (iVar3 = thunk_FUN_005453b2(), iVar3 != 0)) break;
                FUN_0098e5cb(*piVar5,0,piVar5,1);
                Sleep(0x32);
              }
              local_10 = local_10 + 1;
              iVar3 = FUN_0099f0d0();
            } while (local_10 < iVar3);
          }
        }
      }
    }
  }
LAB_0098e9fd:
  FUN_0098c816();
  if (local_8 != (undefined4 *)0x0) {
    FUN_0098c878(1);
  }
  return local_14;
}

