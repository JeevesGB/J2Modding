// FUN_00493bb1 at 00493bb1

void FUN_00493bb1(undefined4 param_1)

{
  undefined4 *in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  int unaff_EBX;
  int unaff_ESI;
  undefined1 local_c [8];
  
  (*(code *)**(undefined4 **)*in_EAX)(local_c,param_1,0);
  if (unaff_EBX == 0) {
    FUN_004320d2();
  }
  else {
    FUN_00579bd0();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_0077336c;
      puVar2[2] = "AI.Steering";
      puVar2[3] = "01)Max Track Yaw";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773370;
      puVar2[2] = "AI.Steering";
      puVar2[3] = "02)Max Yaw SteerAngle";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773354;
      puVar2[2] = "AI.Steering";
      puVar2[3] = "03)Max Target SteerAngle";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_007a09a8;
      puVar2[2] = "AI.Steering";
      puVar2[3] = "04)Spline LookAhead";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773344;
      puVar2[2] = "AI.Steering";
      puVar2[3] = "05)Max Curve Severity";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773364;
      puVar2[2] = "AI.Steering";
      puVar2[3] = "06)Speed Curve LookAhead";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773368;
      puVar2[2] = "AI.Steering";
      puVar2[3] = "07)Spline Time LookAhead";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_0077335c;
      puVar2[2] = "AI.Steering";
      puVar2[3] = "09)Curve LookAhead Min";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773360;
      puVar2[2] = "AI.Steering";
      puVar2[3] = "10)Curve LookBehind Min";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773374;
      puVar2[2] = "AI.Steering";
      puVar2[3] = "11)Min Corner Speed";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 1;
      puVar2[1] = &DAT_00773378;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "01)Gear";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773380;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "02)Speed";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773384;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "03)Lookahead";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_0077338c;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "04)Min Corner Speed";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_007a09ac;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "07)Spline Time Lookahead";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773390;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "08)Early Out Speed";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_007750ac;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "09)Drift Min Yaw";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_007750b0;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "10)Drift Max Yaw";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_007750b4;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "11)Drift Xtra Yaw";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_007750b8;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "12)Speed Min";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_007750bc;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "13)Speed Max";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_007750c0;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "14)Curvature Min";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_007750c4;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "15)Curvature Max";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_007750c8;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "16)Hog Target Time";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773394;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "17)Max Drift Dist";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 5;
      puVar2[1] = &DAT_00773388;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "18)Min Project Dist";
    }
    FUN_00579860(puVar2);
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 1;
      puVar2[1] = &DAT_0077337c;
      puVar2[2] = "AI.Steering.Drifting";
      puVar2[3] = "19)Gear Player";
    }
    FUN_00579860(puVar2);
    FUN_005797e0();
    if (unaff_ESI != 0) {
      FUN_0056f0d0();
    }
    if (unaff_EBX != 0) {
      FUN_0056f0d0();
    }
  }
  return;
}

