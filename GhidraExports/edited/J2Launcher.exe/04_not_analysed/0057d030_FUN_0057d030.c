// FUN_0057d030 at 0057d030

int __fastcall FUN_0057d030(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *unaff_ESI = 0;
    unaff_ESI = unaff_ESI + 1;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    *(undefined1 *)unaff_ESI = 0;
    unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
  }
  local_4 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = (*DAT_00cc75ae)(param_3,0x2d1400,&local_c,0xc);
  return (-(uint)(iVar1 != 0) & 0xc) - 0xc;
}

