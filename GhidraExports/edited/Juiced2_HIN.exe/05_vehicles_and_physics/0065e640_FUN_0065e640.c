// FUN_0065e640 at 0065e640

void __fastcall FUN_0065e640(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *in_EAX;
  undefined4 *this;
  float *unaff_EDI;
  
  if (*in_EAX != 0) {
    iVar1 = *(int *)(*in_EAX + 8);
    if (iVar1 == 0) {
      if (DAT_007a0f78 < 100) {
        FUN_00650dc0(&DAT_007c26b8 + DAT_007a0f78 * 0x33,param_2,unaff_EDI);
        (&DAT_0079ec58)[DAT_007a0f80] = &DAT_007c26b8 + DAT_007a0f78 * 0x33;
        DAT_007a0f78 = DAT_007a0f78 + 1;
        DAT_007a0f80 = DAT_007a0f80 + 1;
        return;
      }
      if (DAT_007d49ac == 0) {
        DAT_007d49ac = 1;
        return;
      }
    }
    else if ((iVar1 == 1) && (DAT_007a0f7c < 100)) {
      this = &DAT_007b87e0 + DAT_007a0f7c * 0x33;
      if (this != (undefined4 *)0x0) {
        *this = jet::Physics::Contact::vftable;
        FUN_00650dc0(this,param_2,unaff_EDI);
        *this = jet::Physics::SpringContact::vftable;
      }
      iVar1 = DAT_007a0f7c * 0x33;
      DAT_007a0f7c = DAT_007a0f7c + 1;
      (&DAT_0079ec58)[DAT_007a0f80] = &DAT_007b87e0 + iVar1;
      DAT_007a0f80 = DAT_007a0f80 + 1;
    }
  }
  return;
}

