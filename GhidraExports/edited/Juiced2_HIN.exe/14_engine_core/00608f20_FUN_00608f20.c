// FUN_00608f20 at 00608f20

void __fastcall FUN_00608f20(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *this;
  bool bVar1;
  undefined4 *in_EAX;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  void *_Dst;
  undefined4 extraout_ECX;
  int *_Src;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 unaff_EDI;
  bool bVar9;
  int *piVar10;
  uint uVar11;
  char *pcStack_40;
  int iStack_38;
  int iStack_34;
  byte bStack_1c;
  int *apiStack_10 [4];
  
  this = *(int **)(param_3 + 8);
  _Src = (int *)0x0;
  in_EAX[6] = 0;
  uVar2 = (**(code **)(*this + 0x30))(this,param_2);
  *in_EAX = uVar2;
  iVar3 = (**(code **)(*this + 0x14))(this,uVar2,in_EAX + 1);
  if (iVar3 != 0) {
    return;
  }
  puVar4 = (undefined4 *)FUN_00571ed0();
  uVar2 = FUN_0056e300(-(uint)((int)((ulonglong)(uint)in_EAX[3] * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)(uint)in_EAX[3] * 4),0x10,0,0,puVar4);
  uVar6 = 0;
  in_EAX[0xc] = uVar2;
  if (in_EAX[3] != 0) {
    do {
      uVar2 = (**(code **)(*this + 0x48))(this,*in_EAX,uVar6);
      *(undefined4 *)(in_EAX[0xc] + uVar6 * 4) = uVar2;
      (**(code **)(*this + 0x10))(this,*(undefined4 *)(in_EAX[0xc] + uVar6 * 4),&stack0xffffffb4);
      iVar3 = __stricmp("CLASSIFICATION",pcStack_40);
      if (iVar3 == 0) {
        if (((iStack_38 == 0) && (iStack_34 == 2)) &&
           (((bStack_1c & 4) != 0 &&
            (iVar3 = (**(code **)(*this + 0x6c))
                               (this,*(undefined4 *)(in_EAX[0xc] + uVar6 * 4),&stack0xffffffac),
            iVar3 == 0)))) {
          in_EAX[7] = unaff_ESI;
        }
        else {
          in_EAX[7] = 0;
        }
      }
      else {
        iVar3 = __stricmp("USERANDOM",pcStack_40);
        if (iVar3 == 0) {
          if (((iStack_38 == 0) && (iStack_34 == 2)) &&
             (((bStack_1c & 4) != 0 &&
              (iVar3 = (**(code **)(*this + 0x6c))
                                 (this,*(undefined4 *)(in_EAX[0xc] + uVar6 * 4),&stack0xffffffa8),
              iVar3 == 0)))) {
            in_EAX[10] = unaff_EDI;
          }
          else {
            in_EAX[10] = 0;
          }
        }
        else {
          iVar3 = __stricmp("USEFFV",pcStack_40);
          if (iVar3 == 0) {
            if ((((iStack_38 == 0) && (iStack_34 == 2)) && ((bStack_1c & 4) != 0)) &&
               (iVar3 = (**(code **)(*this + 0x6c))
                                  (this,*(undefined4 *)(in_EAX[0xc] + uVar6 * 4),&stack0xffffffb0),
               iVar3 == 0)) {
              in_EAX[9] = unaff_EBP;
            }
            else {
              in_EAX[9] = 0;
            }
          }
          else {
            iVar3 = __stricmp("USECONSTANTMEM",pcStack_40);
            if (iVar3 == 0) {
              uVar2 = FUN_00608bb0(this,*(undefined4 *)(in_EAX[0xc] + uVar6 * 4));
              in_EAX[0xb] = uVar2;
            }
            else {
              iVar3 = __stricmp("CONDITION",pcStack_40);
              if ((iVar3 == 0) &&
                 (iVar3 = FUN_00608cf0(extraout_ECX,this,*(undefined4 *)(in_EAX[0xc] + uVar6 * 4)),
                 iVar3 == 0)) goto LAB_006091dc;
            }
          }
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)in_EAX[3]);
  }
  if ((in_EAX[7] & *(uint *)(DAT_007a0d50 + 0x654) & 0xffff0000) == 0) {
LAB_006091dc:
    in_EAX[6] = 0;
    return;
  }
  if ((in_EAX[7] & 0x10000) == 0) {
    iVar3 = (**(code **)(*this + 0xf0))(this,*in_EAX);
    in_EAX[6] = (uint)(iVar3 == 0);
    if (((iVar3 == 0) == 0) && ((in_EAX[7] & 0x40000) == 0)) {
      in_EAX[6] = 1;
    }
  }
  else if (*(uint *)(DAT_007a0d50 + 0x654) == 0x10000) {
    in_EAX[8] = (uint)(in_EAX[9] == 0);
    if ((in_EAX[9] == 0) == 0) {
      iVar3 = (**(code **)(*this + 0xf0))(this,*in_EAX);
      in_EAX[6] = (uint)(iVar3 == 0);
    }
    else {
      if (DAT_0079e738 != 1) {
        DAT_0079e738 = 1;
        piVar7 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        (**(code **)(*piVar7 + 0x134))(piVar7,1);
      }
      iVar3 = (**(code **)(*this + 0xf0))(this,*in_EAX);
      in_EAX[6] = (uint)(iVar3 == 0);
      if (DAT_0079e738 != 0) {
        DAT_0079e738 = 0;
        piVar7 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
        (**(code **)(*piVar7 + 0x134))(piVar7,0);
      }
    }
  }
  else {
    in_EAX[6] = 0;
  }
  piVar7 = (int *)0x0;
  in_EAX[5] = 0;
  in_EAX[4] = 0;
  piVar10 = (int *)0x0;
  uVar6 = 0;
  if (apiStack_10[0][4] != 0) {
    iVar3 = 0;
    piVar8 = piVar7;
    _Src = (int *)0x0;
    do {
      puVar4 = (undefined4 *)(iVar3 + apiStack_10[0][10]);
      iVar5 = (**(code **)(*this + 0xf8))(this,*puVar4,*in_EAX);
      piVar7 = piVar8;
      if ((iVar5 != 0) && (puVar4[5] - 1 < 3)) {
        if (piVar8 == _Src) {
          piVar8 = piVar10;
          FUN_005ceab0(1);
        }
        piVar7 = piVar8 + 1;
        piVar10 = piVar7;
        if (piVar8 != (int *)0x0) {
          *piVar8 = (int)puVar4;
        }
      }
      iVar3 = iVar3 + 0x58;
      uVar6 = uVar6 + 1;
      piVar8 = piVar7;
    } while (uVar6 < (uint)apiStack_10[0][4]);
  }
  uVar6 = (int)piVar7 - (int)_Src >> 2;
  if (uVar6 != 0) {
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    uVar11 = (uint)bVar9;
    puVar4 = FUN_0057c460();
    if (uVar11 != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    _Dst = (void *)FUN_0056e300(-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar6 * 4),0x10,0,0,puVar4);
    in_EAX[5] = _Dst;
    _memcpy(_Dst,_Src,uVar6 * 4);
    in_EAX[4] = uVar6;
  }
  if (_Src == (int *)0x0) {
    return;
  }
  if (DAT_007a0b9c == 0) {
    bVar9 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    bVar9 = true;
    if (DAT_007a0b9c != 0) {
      EnterCriticalSection(DAT_007abfa0);
      bVar1 = true;
      goto LAB_006093b3;
    }
  }
  bVar1 = false;
LAB_006093b3:
  puVar4 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar4,(int *)apiStack_10,(int)_Src);
  if (bVar1) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*apiStack_10[0] + 0x30))(_Src);
  FUN_00574ba0();
  if (!bVar9) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006093ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(DAT_007abfa0);
  return;
}

