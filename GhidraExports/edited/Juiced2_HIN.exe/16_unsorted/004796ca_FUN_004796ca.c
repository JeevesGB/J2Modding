// FUN_004796ca at 004796ca

void __thiscall FUN_004796ca(void *this,int param_1,int param_2,char *param_3)

{
  int *piVar1;
  char *pcVar2;
  void *pvVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  int extraout_ECX_12;
  undefined4 extraout_ECX_13;
  int iVar4;
  undefined1 local_8c [4];
  int local_88;
  undefined1 local_84 [48];
  int local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pvVar3 = this;
  if (param_3 == (char *)0x0) {
    if (param_1 != 0) {
LAB_0047970b:
      piVar1 = (int *)(**(int **)((int)this + 0x910) + 0xe0 + param_1 * 0x14);
      pvVar3 = (void *)(piVar1[1] - *piVar1);
      if (((uint)pvVar3 & 0xfffffffc) == 0) goto LAB_00479a2c;
      goto LAB_00479731;
    }
    param_3 = *(char **)(**(int **)((int)this + 0x910) + 0xac);
    if (param_3 == (char *)0x0) {
      param_3 = "";
    }
    if (param_3 == (char *)0x0) goto LAB_0047970b;
  }
  else {
LAB_00479731:
    if (param_1 == 0x12) goto LAB_00479a2c;
    if (param_3 == (char *)0x0) {
      param_3 = (char *)FUN_00462bc4(pvVar3,param_2,**(int **)((int)this + 0x910));
      pvVar3 = extraout_ECX;
    }
  }
  if (param_1 == 6) {
    if (*(int *)((int)this + 0xec) != 0) {
      FUN_0056f0c0();
      FUN_004183ff();
      if (param_2 == 0) {
        *(uint *)(local_88 + 0x148) = *(uint *)(local_88 + 0x148) & 0xffffffbf;
      }
      else {
        *(uint *)(local_88 + 0x148) = *(uint *)(local_88 + 0x148) | 0x40;
        *(uint *)((int)this + 0xb18) = *(uint *)((int)this + 0xb18) | 0x40;
      }
      FUN_0042a282((int)local_8c);
      pvVar3 = extraout_ECX_00;
      goto LAB_004797ae;
    }
  }
  else {
LAB_004797ae:
    if (param_1 == 2) {
      FUN_0047a264(pvVar3,param_2);
    }
  }
  *(short *)(*(int *)((int)this + 0x910) + 0x2548 + param_1 * 2) = (short)param_2;
  switch(param_1) {
  case 0:
    iVar4 = 0;
    break;
  case 1:
    iVar4 = 2;
    break;
  case 2:
    iVar4 = 3;
    break;
  case 3:
    iVar4 = 4;
    break;
  case 4:
    iVar4 = 6;
    break;
  case 5:
    FUN_00570730(param_2,local_50,"%s_L");
    FUN_004794ab((int)this,7,(int)local_50);
    FUN_00570730(extraout_ECX_03,local_50,"%s_R");
    param_3 = local_50;
    iVar4 = 8;
    break;
  case 6:
    FUN_00570730(param_2,local_50,"%s_L");
    FUN_004794ab((int)this,9,(int)local_50);
    FUN_00570730(extraout_ECX_06,local_50,"%s_R");
    param_3 = local_50;
    iVar4 = 10;
    break;
  case 7:
    FUN_00570730(param_2,local_50,"%s_L");
    FUN_004794ab((int)this,0xb,(int)local_50);
    FUN_00570730(extraout_ECX_04,local_50,"%s_R");
    param_3 = local_50;
    iVar4 = 0xc;
    break;
  case 8:
    FUN_00570730(param_2,local_50,"%s_L");
    FUN_004794ab((int)this,0xd,(int)local_50);
    FUN_00570730(extraout_ECX_05,local_50,"%s_R");
    param_3 = local_50;
    iVar4 = 0xe;
    break;
  case 9:
    FUN_00570730(param_2,local_50,"%s_L");
    FUN_004794ab((int)this,0x1c,(int)local_50);
    FUN_00570730(extraout_ECX_07,local_50,"%s_R");
    param_3 = local_50;
    iVar4 = 0x1d;
    break;
  default:
    goto switchD_004797db_caseD_a;
  case 0xb:
    FUN_00570730(param_2,local_50,"%s_RL");
    FUN_004794ab((int)this,0x17,(int)local_50);
    FUN_00570730(extraout_ECX_08,local_50,"%s_RR");
    param_3 = local_50;
    iVar4 = 0x18;
    break;
  case 0xd:
    iVar4 = 5;
    break;
  case 0xe:
    FUN_00570730(param_2,local_50,"%s_RL");
    FUN_004794ab((int)this,0x22,(int)local_50);
    FUN_00570730(extraout_ECX_09,local_50,"%s_RR");
    FUN_004794ab((int)this,0x23,(int)local_50);
    FUN_00570730(extraout_ECX_10,local_50,"%s_FL");
    FUN_004794ab((int)this,0x1e,(int)local_50);
    FUN_00570730(extraout_ECX_11,local_50,"%s_FR");
    param_3 = local_50;
    iVar4 = 0x1f;
    break;
  case 0xf:
    iVar4 = 1;
    break;
  case 0x10:
    iVar4 = 0x2a;
    break;
  case 0x11:
    if (param_2 == -1) {
      FUN_0047636e((int)this);
      param_2 = extraout_ECX_01;
    }
    else {
      FUN_00475e8d((int)this);
      param_2 = extraout_ECX_02;
    }
    goto switchD_004797db_caseD_a;
  }
  FUN_004794ab((int)this,iVar4,(int)param_3);
  param_2 = extraout_ECX_12;
switchD_004797db_caseD_a:
  FUN_00603510((int *)&stack0xffffff64);
  pcVar2 = FUN_00462b88();
  FUN_00458433(extraout_ECX_13,pcVar2,param_2);
  FUN_0045847f(local_84,(int)this + 0x10);
  if (local_54 != 0) {
    FUN_0056f0d0();
  }
LAB_00479a2c:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

