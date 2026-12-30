// FUN_004391eb at 004391eb

undefined4 __fastcall FUN_004391eb(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_18 [5];
  
  FUN_004152a3(param_1,"ExtrasToCredits",1,0,0);
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  uVar2 = FUN_0056a1a0("TEXT",0);
  *(undefined4 *)((int)param_1 + 0xc) = uVar2;
  FUN_0040c3c2(local_18);
  FUN_0040c480(local_18);
  FUN_00561300(0,local_18,-1);
  if (*(int *)((int)param_1 + 0xc) != 0) {
    FUN_00564870(*(int *)((int)param_1 + 0xc),-1);
    *(undefined4 *)(*(int *)((int)param_1 + 0xc) + 0x1ec) = 0x42f00000;
    iVar1 = *(int *)((int)param_1 + 0xc);
    *(undefined1 *)(iVar1 + 0x1f7) = 0xff;
    *(undefined1 *)(iVar1 + 0x1f6) = 0xca;
    *(undefined1 *)(iVar1 + 0x1f5) = 0xc3;
    *(undefined1 *)(iVar1 + 500) = 0xff;
  }
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

