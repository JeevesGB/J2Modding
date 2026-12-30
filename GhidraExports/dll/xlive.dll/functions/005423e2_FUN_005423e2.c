// FUN_005423e2 at 005423e2

void FUN_005423e2(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 local_260 [7];
  undefined4 local_244;
  undefined4 uStack_240;
  uint local_23c;
  int local_238;
  int local_234;
  undefined4 *local_230;
  int *local_22c;
  undefined4 local_228 [2];
  int local_220;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_234 = param_3;
  local_230 = (undefined4 *)0x0;
  local_22c = (int *)0x0;
  InterlockedIncrement(&DAT_00a6f738);
  local_228[0] = 0;
  iVar1 = FUN_0097f866(local_228);
  if ((iVar1 < 0) || (local_220 == 0)) {
    if ((param_1 == 0) || (((param_2 & 0x200000) != 0 && (iVar1 = FUN_008851c8(), iVar1 != 0)))) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      if (param_2 == 0) {
        param_2 = 4;
      }
      else if ((param_2 & 0xf000ffff) == 0) {
        param_2 = param_2 | 4;
      }
      FUN_0055ab78();
      iVar1 = FUN_00543057(0,0xc,&local_22c);
      if (-1 < iVar1) {
        *local_22c = 0;
        local_22c[1] = 0;
        local_23c = param_2 & 0x40;
        local_22c[2] = 0;
        if (local_23c == 0) {
          if (local_234 == 0) {
            puVar3 = local_260;
            for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = 0;
              puVar3 = puVar3 + 1;
            }
            *local_22c = (int)local_260;
          }
          else {
            *local_22c = local_234;
            *(undefined4 *)(*local_22c + 4) = 0;
            *(undefined4 *)(*local_22c + 8) = 0;
            *(undefined4 *)(*local_22c + 0x18) = 0;
          }
          *(undefined4 *)*local_22c = 0x3e5;
        }
        local_22c[1] = param_1;
        local_22c[2] = param_2;
        local_244 = 0;
        local_238 = 0;
        uStack_240 = 0;
        if (local_234 == 0) {
          piVar4 = &local_238;
        }
        else {
          iVar1 = FUN_0053826d(0,0,&local_230);
          if (iVar1 < 0) goto LAB_005425b2;
          *local_230 = 0xfe;
          local_230[2] = local_234;
          *(undefined4 **)(local_234 + 8) = local_230;
          piVar4 = local_230 + 6;
        }
        iVar1 = FUN_00547355();
        if (iVar1 != 0) {
          local_244 = 0x4000000;
        }
        iVar1 = FUN_0054752a(FUN_00540ee5,local_22c,&local_244,piVar4);
        if (-1 < iVar1) {
          if ((local_234 == 0) && (local_23c == 0)) {
            FUN_0054516f(local_238);
            FUN_005384ef(local_260,0,0);
          }
          if (local_238 != 0) {
            FUN_0054514b(local_238);
          }
          goto LAB_0054265d;
        }
      }
    }
  }
  else {
    iVar1 = -0x7feaeef4;
  }
LAB_005425b2:
  if (local_22c != (int *)0x0) {
    local_22c[1] = 0;
    FUN_005430c2(local_22c);
  }
  if (local_230 != (undefined4 *)0x0) {
    FUN_005430c2(local_230);
  }
  if (local_234 != 0) {
    if (iVar1 < 0) {
      uVar2 = 0x65b;
    }
    else {
      uVar2 = 0;
    }
    FUN_00538718(local_234,uVar2,iVar1,0);
  }
  InterlockedDecrement(&DAT_00a6f738);
LAB_0054265d:
  FUN_0045228a();
  return;
}

