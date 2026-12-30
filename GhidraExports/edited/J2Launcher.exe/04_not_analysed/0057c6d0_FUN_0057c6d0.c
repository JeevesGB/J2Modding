// FUN_0057c6d0 at 0057c6d0

undefined4 __thiscall
FUN_0057c6d0(undefined4 *param_1,uint param_2,char param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int *in_EAX;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 local_112;
  undefined1 local_111;
  int local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100 [64];
  
  puVar2 = param_4;
  local_110 = *in_EAX;
  if ((local_110 < 0xf) && (0x100 < local_110)) {
    return 0xffffffff;
  }
  if (param_3 == '\0') {
    iVar3 = FUN_0057c2b0();
    if (iVar3 == 0) {
      *(undefined2 *)param_1 = *puVar2;
      *(undefined4 *)((int)param_1 + 2) = local_10c;
      return 0;
    }
  }
  else if (param_3 == '\x01') {
    iVar3 = FUN_0057c360(&local_108,&local_104,&local_112,&local_111);
    if (iVar3 == 0) {
      *param_1 = local_108;
      *(undefined1 *)(param_1 + 2) = local_112;
      param_1[1] = local_104;
      *(undefined1 *)((int)param_1 + 9) = local_111;
      uVar1 = *puVar2;
      param_1[3] = local_10c;
      *(undefined2 *)((int)param_1 + 10) = uVar1;
      return 0;
    }
  }
  else {
    if ((param_3 != '\x02') && (param_3 != '\x03')) {
      return 0xfffffffd;
    }
    iVar3 = FUN_0057c490(&param_2,local_100);
    puVar5 = local_100;
    for (uVar4 = param_2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_1 = *puVar5;
      puVar5 = puVar5 + 1;
      param_1 = param_1 + 1;
    }
    for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  return 0xfffffffc;
}

