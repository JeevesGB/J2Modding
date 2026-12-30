// FUN_009cad68 at 009cad68

void __fastcall FUN_009cad68(uint *param_1,int *param_2,uint param_3,uint param_4)

{
  undefined4 *in_EAX;
  int iVar1;
  uint uVar2;
  uint *unaff_EBP;
  uint unaff_ESI;
  ushort *unaff_EDI;
  
  iVar1 = 0;
  if ((param_4 & 0x100) == 0) {
    _StringValidateDestA_16(*param_2,param_3);
  }
  else {
    if (((*param_2 == 0) && (uVar2 = *param_1, uVar2 != 0)) || (uVar2 = *param_1, param_3 < uVar2))
    {
      iVar1 = -0x7ff8ffa9;
    }
    if (in_EAX != (undefined4 *)0x0) {
      if ((iVar1 < 0) || (uVar2 == 0)) {
        *in_EAX = 0;
      }
      else {
        StringLengthWorkerW(unaff_EDI,unaff_ESI,unaff_EBP);
      }
    }
  }
  return;
}

