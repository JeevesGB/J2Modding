// FUN_0057c490 at 0057c490

undefined4 __fastcall
FUN_0057c490(undefined1 *param_1,int *param_2,uint *param_3,undefined4 *param_4)

{
  char *in_EAX;
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_43;
  undefined4 local_42;
  undefined4 local_3e;
  
  if ((*in_EAX != '\x02') && (*in_EAX != '\x03')) {
    return 0xffffffff;
  }
  uVar2 = *param_3;
  if (((uVar2 & 0xf) == 0) && ((int)uVar2 < 0xc1)) {
    if ((((int)uVar2 >> 4) * 0x12 <= *param_2) || (*param_2 < 0x101)) {
      local_50 = 0;
      if (0 < (int)uVar2 >> 4) {
        do {
          local_44 = param_1[9];
          local_43 = param_1[0xc];
          local_3e = CONCAT31(CONCAT21(CONCAT11(param_1[6],param_1[1]),param_1[8]),param_1[10]);
          local_48._0_2_ = CONCAT11(param_1[0xe],param_1[5]);
          local_42 = CONCAT13(param_1[7],CONCAT12(param_1[0x10],CONCAT11(param_1[4],*param_1)));
          pbVar3 = (byte *)&local_4c;
          local_4c = CONCAT13(param_1[0xf],CONCAT21(CONCAT11(param_1[3],param_1[0xb]),param_1[0xd]))
          ;
          local_48 = CONCAT13(param_1[0x11],CONCAT12(param_1[2],(undefined2)local_48));
          param_1 = param_1 + 0x12;
          iVar1 = FUN_0057b990();
          uVar2 = 0xc1;
          iVar4 = 0x12;
          do {
            *pbVar3 = *pbVar3 ^ (byte)uVar2;
            uVar2 = (uint)(ushort)((ushort)(byte)(uVar2 >> 8) | (&DAT_00ad3420)[uVar2 & 0x1ff]);
            pbVar3 = pbVar3 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          if (iVar1 != 0) {
            return 0xfffffffe;
          }
          *param_4 = local_4c;
          param_4[1] = local_48;
          param_4[3] = local_3e;
          param_4[2] = local_42;
          local_50 = local_50 + 1;
          param_4 = param_4 + 4;
        } while (local_50 < (int)*param_3 >> 4);
      }
      return 0;
    }
  }
  return 0xffffffff;
}

