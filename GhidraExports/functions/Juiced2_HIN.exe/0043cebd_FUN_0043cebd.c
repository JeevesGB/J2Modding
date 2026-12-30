// FUN_0043cebd at 0043cebd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0043cebd(void *this,int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_28 [4];
  int local_18 [5];
  
  puVar4 = (undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 0x48);
  *(undefined4 **)((int)this + 0xd0) = puVar4;
  puVar5 = (undefined4 *)((int)this + 0x10);
  for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = FUN_0056a1a0("GEARS",0);
  if (iVar3 != 0) {
    FUN_00564870(iVar3,-1);
  }
  uVar2 = FUN_0056a1a0("CONTROL_SELECT",0);
  *(undefined4 *)((int)this + 0xd4) = uVar2;
  iVar3 = FUN_0056a1a0("CONTROL_EDIT",0);
  *(int *)((int)this + 0xd8) = iVar3;
  *(undefined4 *)(iVar3 + 0x1fc) = 1;
  iVar3 = FUN_0056a1a0("ASSIGNWARNING",0);
  *(int *)((int)this + 0xdc) = iVar3;
  FUN_0047f22c(iVar3 + 0x5c);
  *(undefined4 *)((int)this + 0xfc) = 0xffffffff;
  FUN_0043e1b2((int)this);
  if (DAT_007a537c == 0) {
    FUN_0043dbb8();
  }
  FUN_0056a1a0("KEYBOARD",0);
  FUN_0040c436(local_18);
  FUN_005649e0();
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  FUN_0043d7f3((uint)this);
  *(undefined4 *)((int)this + 0xf4) = 0;
  iVar3 = *(int *)(param_1 + 0x164);
  FUN_005617c0(0,PTR_s_but_Enter_0076bfc4);
  FUN_005617c0(1,PTR_s_but_Esc_0076bfc8);
  FUN_005617c0(5,PTR_s_but_Keyboard_0076bfcc);
  FUN_0040c436(local_28);
  FUN_00561300(5,local_28,-1);
  pbVar1 = (byte *)(iVar3 + 0x7d);
  *pbVar1 = *pbVar1 & 0xfe;
  _DAT_007a0944 = this;
  if (local_28[0] != 0) {
    FUN_0056e3b0(local_28[0]);
  }
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

