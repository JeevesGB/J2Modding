// FUN_004cf622 at 004cf622

void __thiscall FUN_004cf622(void *this,int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *in_EAX;
  undefined4 uVar3;
  float fVar4;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 == 0) {
LAB_004cf743:
    *in_EAX = DAT_007a1060;
    in_EAX[1] = DAT_007a1064;
    in_EAX[2] = DAT_007a1068;
    *(undefined4 *)(param_1 + 0x58) = DAT_0077d958;
    *(undefined4 *)(param_1 + 0x5c) = DAT_0077d95c;
    *(undefined4 *)(param_1 + 0x60) = DAT_0077d960;
    fVar1 = *(float *)(param_1 + 0x5c);
    fVar4 = fVar1;
    FUN_004cec6a(0);
    *(float *)(param_1 + 0x5c) = fVar4 + fVar1;
  }
  else {
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x58) = DAT_0077d968;
      *(undefined4 *)(param_1 + 0x5c) = DAT_0077d96c;
      *(undefined4 *)(param_1 + 0x60) = DAT_0077d970;
      *in_EAX = DAT_0077d978;
      in_EAX[1] = DAT_0077d97c;
      uVar3 = DAT_0077d980;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 != 4) {
          *in_EAX = DAT_007a1060;
          in_EAX[1] = DAT_007a1064;
          in_EAX[2] = DAT_007a1068;
          *(undefined4 *)(param_1 + 0x58) = DAT_0077d948;
          *(undefined4 *)(param_1 + 0x5c) = DAT_0077d94c;
          *(undefined4 *)(param_1 + 0x60) = DAT_0077d950;
          return;
        }
        goto LAB_004cf743;
      }
      *(undefined4 *)(param_1 + 0x58) = DAT_007a1050;
      *(undefined4 *)(param_1 + 0x5c) = DAT_007a1054;
      *(undefined4 *)(param_1 + 0x60) = DAT_007a1058;
      *in_EAX = DAT_007a1070;
      in_EAX[1] = DAT_007a1074;
      uVar3 = DAT_007a1078;
    }
    in_EAX[2] = uVar3;
  }
  return;
}

