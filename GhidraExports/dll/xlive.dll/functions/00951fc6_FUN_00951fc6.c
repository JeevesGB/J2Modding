// FUN_00951fc6 at 00951fc6

undefined4 __thiscall FUN_00951fc6(undefined4 *param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  tagINPUT *ptVar8;
  tagINPUT local_28;
  undefined4 local_c;
  int local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  iVar5 = piVar1[3];
  if (*piVar1 != 7) {
    return 0;
  }
  iVar7 = piVar1[1];
  local_8 = iVar7;
  iVar4 = FUN_0093eb31(iVar7,DAT_00ab6148);
  if (iVar4 != 0) {
    *(undefined4 *)(param_2 + 8) = 1;
    *(undefined4 *)(iVar5 + 4) = 1;
    return 0;
  }
  if (DAT_00ab6144 == 0) {
    return 0;
  }
  iVar5 = FUN_0093eb31(iVar7,DAT_00ab6144);
  if (iVar5 != 0) {
    *(undefined4 *)(param_2 + 8) = 1;
    local_c = FUN_00949102(*param_1);
    iVar5 = (*DAT_00ab7c24)(local_c);
    if (iVar5 != 0) {
      uVar6 = FUN_00938829(local_8);
      FUN_00938644(*(undefined4 *)param_1[0x2a]);
      if ((*(int *)(param_1[0x2a] + 0x100) == 0) &&
         (iVar7 = (*DAT_00ab7c08)(iVar5,0x12,0,uVar6), iVar7 != 0)) {
        FUN_00951f2d(iVar5);
        (*DAT_00ab7c08)(iVar5,0x11,0,0);
      }
      else {
        uVar2 = GetAsyncKeyState(0x10);
        if ((uVar2 & 0x8000) == 0) {
          sVar3 = FUN_0094b277(*param_1);
          ptVar8 = &local_28;
          for (iVar7 = 6; ptVar8 = (tagINPUT *)&ptVar8->field1_0x4, iVar7 != 0; iVar7 = iVar7 + -1)
          {
            ((MOUSEINPUT *)ptVar8)->dx = 0;
          }
          local_28.field1_0x4.ki.wVk = ((short)uVar6 - sVar3) + 0x31;
          local_28.type = 1;
          SendInput(1,&local_28,0x1c);
          local_28.field1_0x4.mi.dy = 2;
          SendInput(1,&local_28,0x1c);
        }
      }
      (*DAT_00ab7c20)(local_c,iVar5);
      return 0;
    }
    return 0;
  }
  return 0;
}

