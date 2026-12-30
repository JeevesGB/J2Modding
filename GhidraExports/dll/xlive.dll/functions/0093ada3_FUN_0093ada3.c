// FUN_0093ada3 at 0093ada3

uint FUN_0093ada3(short *param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_3c [8];
  uint local_34;
  int local_c;
  uint local_8;
  
  psVar2 = param_1;
  if (param_1 == (short *)0x0) {
    uVar3 = 0x80070057;
  }
  else {
    param_1 = (short *)FUN_00938621((char)param_1[3]);
    if (((param_1 != (short *)0x0) || (param_1 = (short *)DAT_00ab6308, DAT_00ab6308 != 0)) &&
       (iVar4 = FUN_00938c63(param_1), iVar4 != 0)) {
      uVar1 = psVar2[2];
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) == 0) {
          return 0x8000ffff;
        }
        local_c = 1;
      }
      else {
        local_c = 0;
      }
      local_8 = 0;
      uVar3 = (uVar1 >> 9 & 0x40 | uVar1 & 0x3c) >> 2;
      if (*psVar2 != 0) {
        FUN_0093798c(local_c,*psVar2,psVar2[1],uVar3,(char)psVar2[3]);
        FUN_009425b1(param_1,local_3c);
        local_8 = local_34;
      }
      if ((local_c == 0) && (psVar2[1] != 0)) {
        FUN_009379d1(psVar2[1],uVar3,(char)psVar2[3]);
        FUN_009425b1(param_1,local_3c);
        local_8 = local_8 | local_34;
      }
      return (uint)(local_8 == 0);
    }
    uVar3 = 0;
  }
  return uVar3;
}

