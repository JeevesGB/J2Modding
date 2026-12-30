// FUN_008bee13 at 008bee13

void __fastcall FUN_008bee13(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_89c;
  undefined4 local_898;
  undefined1 *local_894;
  undefined4 local_890;
  undefined4 local_88c;
  undefined1 local_888 [2048];
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar4 = (undefined1 *)0x0;
  puVar3 = (undefined4 *)(param_1 + 0x408 + *(int *)(param_1 + 0x510) * 8);
  local_89c = 0;
  local_898 = 0;
  *(undefined4 *)(param_1 + 0x80) = 1;
  *(undefined4 **)(param_1 + 0x508) = puVar3;
  local_894 = (undefined1 *)0x0;
  iVar1 = FUN_0053bdeb(*puVar3,1,&local_89c);
  if (-1 < iVar1) {
    iVar1 = FUN_008bd2bd(local_89c,local_898);
    if (iVar1 == *(int *)(param_1 + 0x554)) {
      FUN_008be736();
      iVar1 = FUN_008bd2bd(local_89c,local_898);
    }
    FUN_008bd2ac(iVar1);
    local_894 = (undefined1 *)FUN_008c03cb();
  }
  *(int *)(param_1 + 0x510) = *(int *)(param_1 + 0x510) + 1;
  uVar2 = 1;
  *(undefined4 *)(param_1 + 0x68) = 1;
  uVar7 = 0;
  switch(*(undefined4 *)(*(int *)(param_1 + 0x508) + 4)) {
  case 0:
    local_890 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x5c);
    uVar2 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x4f);
    iVar1 = (**(int **)(param_1 + 0x508) + 0xe) * 0x32;
    uVar6 = *(undefined4 *)(iVar1 + 4 + param_1);
    uVar5 = *(undefined4 *)(iVar1 + param_1);
    goto LAB_008bef21;
  case 1:
    local_890 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x5c);
    uVar7 = 0x47;
    goto LAB_008bf103;
  case 2:
    *(undefined4 *)(param_1 + 0x68) = 0;
    local_890 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x5c);
    uVar2 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x50);
    iVar1 = **(int **)(param_1 + 0x508) * 0x32;
    uVar6 = *(undefined4 *)(iVar1 + 0x2ca + param_1);
    uVar5 = *(undefined4 *)(iVar1 + 0x2c6 + param_1);
LAB_008bef21:
    uVar7 = 1;
    FUN_0055bac5(0xff,uVar5,uVar6,local_88,0x40);
    puVar4 = local_88;
LAB_008bef33:
    FUN_004d9674(local_888,0x400,uVar2,puVar4);
    puVar4 = local_888;
    goto switchD_008beeda_default;
  case 3:
    local_890 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x78);
    local_88c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),6);
    uVar7 = 0x49;
    break;
  case 4:
    uVar7 = FUN_0054cbf7(0);
    FUN_0054c1f0(0x59,0x400);
    FUN_0054cc52(uVar7);
    local_890 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x79);
    local_88c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x5c);
    uVar7 = 0x4a;
    break;
  case 5:
    local_890 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x54);
    local_88c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),6);
    uVar7 = 0x48;
    break;
  case 6:
    local_890 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),10);
    local_88c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),6);
    uVar7 = 0x4e;
    break;
  case 7:
    uVar7 = 2;
    puVar3 = (undefined4 *)(param_1 + 0x558);
    local_890 = FUN_00939ea7(*puVar3,7);
    local_88c = FUN_00939ea7(*puVar3,6);
    uVar2 = FUN_00939ea7(*puVar3,0x4b);
    puVar4 = local_894;
    goto LAB_008bef33;
  case 8:
  case 9:
    local_890 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),9);
    local_88c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x60);
    uVar7 = 0x4d;
    break;
  case 10:
  case 0xb:
    local_890 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),8);
    local_88c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x60);
    uVar7 = 0x4c;
    break;
  default:
    goto switchD_008beeda_default;
  }
  uVar2 = 2;
LAB_008bf103:
  puVar4 = (undefined1 *)FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),uVar7);
  uVar7 = uVar2;
switchD_008beeda_default:
  FUN_00501174(0,local_894,puVar4,uVar7,&local_890,0,FUN_008be09c,1);
  FUN_0045228a();
  return;
}

