// FUN_0085f9cb at 0085f9cb

undefined8 * __thiscall FUN_0085f9cb(undefined8 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  u_short uVar2;
  u_long uVar3;
  undefined8 *_Dst;
  u_short *puVar4;
  int iVar5;
  u_short *puVar6;
  undefined8 uVar7;
  
  puVar1 = param_2;
  uVar7 = FUN_0084281c(*param_2,param_2[1]);
  *param_1 = uVar7;
  uVar7 = FUN_0084281c(param_2[2],param_2[3]);
  param_1[1] = uVar7;
  uVar3 = ntohl(param_2[4]);
  *(u_long *)(param_1 + 2) = uVar3;
  uVar3 = ntohl(param_2[5]);
  *(u_long *)((int)param_1 + 0x14) = uVar3;
  uVar7 = FUN_0084281c(param_2[6],param_2[7]);
  param_1[3] = uVar7;
  uVar3 = ntohl(param_2[8]);
  *(u_long *)(param_1 + 4) = uVar3;
  uVar7 = FUN_0084281c(param_2[9],param_2[10]);
  *(undefined8 *)((int)param_1 + 0x24) = uVar7;
  uVar3 = ntohl(param_2[0xb]);
  _Dst = param_1 + 6;
  *(u_long *)((int)param_1 + 0x2c) = uVar3;
  memset(_Dst,0,0x1020);
  param_2 = (undefined4 *)0x0;
  if (*(int *)((int)param_1 + 0x2c) != 0) {
    puVar4 = (u_short *)(puVar1 + 0xe);
    iVar5 = (int)puVar1 - (int)param_1;
    do {
      uVar7 = FUN_0084281c(*(undefined4 *)(iVar5 + (int)_Dst),*(undefined4 *)(iVar5 + 4 + (int)_Dst)
                          );
      *_Dst = uVar7;
      uVar2 = *puVar4;
      if (uVar2 != 0) {
        puVar6 = puVar4;
        do {
          if (puVar4 + 0x200 <= puVar6) break;
          uVar2 = ntohs(uVar2);
          *(u_short *)((int)_Dst + (8 - (int)puVar4) + (int)puVar6) = uVar2;
          uVar2 = puVar6[1];
          puVar6 = puVar6 + 1;
        } while (uVar2 != 0);
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
      _Dst = _Dst + 0x81;
      puVar4 = puVar4 + 0x204;
    } while (param_2 < *(uint *)((int)param_1 + 0x2c));
  }
  return param_1;
}

